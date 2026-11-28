/*
 * XREFs of ?_HandleAppStarted@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@@Z @ 0x18015ACD8
 * Callers:
 *     ?ApplicationChanged@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x18015B1C0 (-ApplicationChanged@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHW.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@AEBU_FILETIME@@@Z @ 0x18015B80C (-SetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@AEBU_FILETIME@@@Z.c)
 *     ?IsDesktopApp@ImmersiveApplicationLayout@@YAHPEAUIImmersiveApplication@@@Z @ 0x18015BDF8 (-IsDesktopApp@ImmersiveApplicationLayout@@YAHPEAUIImmersiveApplication@@@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?IsBackstackTimestampForApp@BackstackHelpers@@YA_NPEAUIImmersiveApplication@@PEBU_FILETIME@@@Z @ 0x1802ED2A8 (-IsBackstackTimestampForApp@BackstackHelpers@@YA_NPEAUIImmersiveApplication@@PEBU_FILETIME@@@Z.c)
 */

__int64 __fastcall CBackstackManager::_HandleAppStarted(CBackstackManager *this, struct IImmersiveApplication *a2)
{
  HRESULT v2; // ebx
  const struct _FILETIME *v5; // r8
  const struct _FILETIME *v7; // r8
  FILETIME v8; // rax
  void *ppvOut; // [rsp+20h] [rbp-50h] BYREF
  int v10; // [rsp+28h] [rbp-48h] BYREF
  int v11; // [rsp+2Ch] [rbp-44h] BYREF
  FILETIME v12; // [rsp+30h] [rbp-40h] BYREF
  FILETIME v13; // [rsp+38h] [rbp-38h] BYREF

  v2 = 0;
  if ( !*((_BYTE *)this + 149) )
  {
    if ( (unsigned int)ImmersiveApplicationLayout::IsDesktopApp(a2, a2) )
    {
      *((_BYTE *)this + 149) = 1;
      if ( BackstackHelpers::IsBackstackTimestampForApp(
             a2,
             (struct IImmersiveApplication *)&BackstackHelpers::s_FILETIME_MIN,
             v5) )
      {
        ppvOut = 0LL;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
        v2 = IUnknown_QueryService(
               *((IUnknown **)this + 1),
               &IID_IImmersiveSystemMode,
               &GUID_ea9aac7d_0cac_4ceb_981c_4545a28bada2,
               &ppvOut);
        if ( v2 < 0 )
          goto LABEL_15;
        v2 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &v11);
        if ( v2 < 0 )
          goto LABEL_15;
        (*(void (__fastcall **)(struct IImmersiveApplication *, int *))(*(_QWORD *)a2 + 64LL))(a2, &v10);
        if ( v10 || !v11 )
        {
          v8 = BackstackHelpers::s_FILETIME_MAX;
        }
        else if ( *((_BYTE *)this + 148) )
        {
          v2 = (*(__int64 (__fastcall **)(struct IImmersiveApplication *, FILETIME *))(*(_QWORD *)a2 + 80LL))(a2, &v13);
          if ( v2 < 0 )
          {
LABEL_15:
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
            return (unsigned int)v2;
          }
          v8 = v13;
        }
        else
        {
          v8 = BackstackHelpers::s_FILETIME_MIN;
        }
        v12 = v8;
        v2 = BackstackHelpers::SetBackstackTimestampForApp(a2, (struct IImmersiveApplication *)&v12, v7);
        goto LABEL_15;
      }
    }
  }
  return (unsigned int)v2;
}
