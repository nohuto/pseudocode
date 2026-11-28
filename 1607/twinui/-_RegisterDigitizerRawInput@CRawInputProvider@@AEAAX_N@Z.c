/*
 * XREFs of ?_RegisterDigitizerRawInput@CRawInputProvider@@AEAAX_N@Z @ 0x180065184
 * Callers:
 *     ?RegisterForRawInput@CRawInputProvider@@UEAAJPEAUIUnknown@@W4RAW_INPUT_TYPE@@PEAK@Z @ 0x180065580 (-RegisterForRawInput@CRawInputProvider@@UEAAJPEAUIUnknown@@W4RAW_INPUT_TYPE@@PEAK@Z.c)
 *     ?UnregisterForRawInput@CRawInputProvider@@UEAAJK@Z @ 0x180065680 (-UnregisterForRawInput@CRawInputProvider@@UEAAJK@Z.c)
 * Callees:
 *     ?s_CreateInstance@CRawTouchProcessor@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x180064C2C (-s_CreateInstance@CRawTouchProcessor@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_RegisterForUsage@CRawInputProvider@@AEAAHGGK_N@Z @ 0x18026D4E0 (-_RegisterForUsage@CRawInputProvider@@AEAAHGGK_N@Z.c)
 */

void __fastcall CRawInputProvider::_RegisterDigitizerRawInput(CRawInputProvider *this, char a2)
{
  HWND v4; // rax
  const struct _GUID *v5; // rcx
  RAWINPUTDEVICE pRawInputDevices; // [rsp+30h] [rbp-18h] BYREF

  if ( *((_BYTE *)this + 136) != a2 )
  {
    if ( a2 )
      v4 = (HWND)*((_QWORD *)this + 18);
    else
      v4 = 0LL;
    pRawInputDevices.dwFlags = ((unsigned __int8)-(a2 != 0) + 1) | 0x20;
    *(_DWORD *)&pRawInputDevices.usUsagePage = 13;
    pRawInputDevices.hwndTarget = v4;
    if ( RegisterRawInputDevices(&pRawInputDevices, 1u, 0x10u) )
    {
      if ( a2 )
      {
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((char *)this + 128);
        if ( (int)CRawTouchProcessor::s_CreateInstance(v5, (void **)this + 16) < 0 )
        {
          CRawInputProvider::_RegisterForUsage(this, 0xDu, 0, 0x20u, 0);
        }
        else
        {
          IUnknown_SetSite(*((IUnknown **)this + 16), (IUnknown *)this);
          *((_BYTE *)this + 136) = a2;
        }
      }
      else
      {
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((char *)this + 128);
        *((_BYTE *)this + 136) = 0;
      }
    }
  }
}
