/*
 * XREFs of ?_GetVerbForItem@StartPinUnpinContextMenu@@AEAAJU_GUID@@AEAV?$ComPtr@UIViewPinUnpinVerb@@@WRL@Microsoft@@@Z @ 0x180566BC4
 * Callers:
 *     ?QueryContextMenu@StartPinUnpinContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1801841D0 (-QueryContextMenu@StartPinUnpinContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall StartPinUnpinContextMenu::_GetVerbForItem(__int64 a1, __int128 *a2, __int64 *a3)
{
  HRESULT v5; // eax
  unsigned int v6; // ebx
  __int128 v7; // xmm1
  __int64 v8; // rax
  int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int128 v13; // [rsp+30h] [rbp-40h] BYREF
  __int128 v14; // [rsp+40h] [rbp-30h] BYREF
  __int64 v15; // [rsp+50h] [rbp-20h] BYREF
  LPVOID ppv; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  ppv = 0LL;
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&ppv);
  v5 = CoCreateInstance(
         &GUID_ef54ca1a_1d2c_a774_27fa_d51e5a0bd755,
         0LL,
         3u,
         &GUID_4d0f2709_1dac_48fe_bcc0_91b0e807f88a,
         &ppv);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v15 = 0LL;
    v7 = *a2;
    v8 = *(_QWORD *)ppv;
    v13 = *(_OWORD *)&VIEW_START;
    v14 = v7;
    v9 = (*(__int64 (__fastcall **)(LPVOID, __int128 *, __int128 *, __int64 *))(v8 + 24))(ppv, &v14, &v13, &v15);
    v6 = v9;
    if ( v9 >= 0 )
    {
      v10 = v15;
      if ( v15 )
      {
        v11 = *a3;
        if ( *a3 )
        {
          *a3 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
          v10 = v15;
        }
        if ( v10 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
          v10 = v15;
        }
        *a3 = v10;
        v6 = 0;
      }
      else
      {
        v6 = -2147024891;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x120,
        (__int64)"shell\\shell32\\pintostartcontextmenu.cpp",
        (const char *)(unsigned int)v9);
      v10 = v15;
    }
    if ( v10 )
    {
      v15 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x11D,
      (__int64)"shell\\shell32\\pintostartcontextmenu.cpp",
      (const char *)(unsigned int)v5);
  }
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&ppv);
  return v6;
}
