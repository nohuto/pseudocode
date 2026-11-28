/*
 * XREFs of ?Create@OperationTileHost@@SAJPEAUHWND__@@_NIPEAVElement@DirectUI@@PEAKPEAPEAV34@@Z @ 0x18015FE20
 * Callers:
 *     ?_EnsureStatusView@COperationStatusService@@AEAAJXZ @ 0x18016241C (-_EnsureStatusView@COperationStatusService@@AEAAJXZ.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x18015FF34 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 *     ?ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z @ 0x180160250 (-ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall OperationTileHost::Create(
        HWND a1,
        __int64 a2,
        __int64 a3,
        struct DirectUI::Element *a4,
        unsigned int *a5,
        struct DirectUI::Element **a6)
{
  DirectUI::HWNDElement *v7; // rax
  DirectUI::HWNDElement *v8; // rbx
  CDUIResourceManager *v9; // rcx
  int v10; // edi
  struct DirectUI::Element *v11; // r9
  unsigned __int16 v12; // ax
  struct DirectUI::Element *Descendent; // rax
  struct DirectUI::Element *v14; // r8
  struct DirectUI::Element *v16; // [rsp+30h] [rbp-18h] BYREF

  *a6 = 0LL;
  v7 = (DirectUI::HWNDElement *)DirectUI::HAllocAndZero((DirectUI *)0x108);
  v8 = v7;
  if ( v7 )
  {
    DirectUI::HWNDElement::HWNDElement(v7);
    *(_QWORD *)v8 = &OperationTileHost::`vftable';
    *((_QWORD *)v8 + 32) = 0LL;
    *((_QWORD *)v8 + 31) = &CSafeElementPtr<DirectUI::Element>::`vftable';
  }
  if ( v8 )
  {
    v10 = DirectUI::HWNDElement::Initialize(v8, a1, 1, 0, 0LL, 0LL);
    if ( v10 >= 0 )
    {
      v10 = CDUIResourceManager::CreateElement(v9, L"idTileHost", v8, v11, 0LL, &v16);
      if ( v10 >= 0 )
      {
        *a6 = v8;
        v12 = StrToID(L"eltDisplayModeBtn");
        Descendent = DirectUI::Element::FindDescendent(v16, v12);
        if ( Descendent )
          CopyTileAnimationUtils::ExecuteSetKeyFocus(0LL, (bool)Descendent, v14);
        v8 = 0LL;
      }
    }
    if ( v8 )
      DirectUI::Element::Destroy(v8, 0);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
