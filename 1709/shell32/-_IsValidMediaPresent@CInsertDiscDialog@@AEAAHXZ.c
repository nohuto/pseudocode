/*
 * XREFs of ?_IsValidMediaPresent@CInsertDiscDialog@@AEAAHXZ @ 0x1803AE53C
 * Callers:
 *     ?IsValidMediaPresent@@YAHPEAUHWND__@@HHH@Z @ 0x1803AE23C (-IsValidMediaPresent@@YAHPEAUHWND__@@HHH@Z.c)
 *     ?_HandleChangeNotify@CInsertDiscDialog@@AEAAI_K_J@Z @ 0x1803AE3FC (-_HandleChangeNotify@CInsertDiscDialog@@AEAAI_K_J@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180002468 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?CDBurn_MediaSupportedForBurn@@YAXHPEAH0@Z @ 0x1801AA558 (-CDBurn_MediaSupportedForBurn@@YAXHPEAH0@Z.c)
 *     WPP_SF_d @ 0x1801B9698 (WPP_SF_d.c)
 *     ?PathIsRemovable@@YAHPEBG@Z @ 0x1803AE324 (-PathIsRemovable@@YAHPEBG@Z.c)
 */

_BOOL8 __fastcall CInsertDiscDialog::_IsValidMediaPresent(CInsertDiscDialog *this)
{
  BOOL v1; // ebx
  int v3; // eax
  int v4; // ecx
  int v6; // [rsp+20h] [rbp-298h] BYREF
  int v7[2]; // [rsp+28h] [rbp-290h] BYREF
  _BYTE v8[624]; // [rsp+30h] [rbp-288h] BYREF

  v1 = 0;
  if ( *((_DWORD *)this + 6) )
    goto LABEL_12;
  *(_QWORD *)v7 = 0LL;
  if ( (int)STORAGE_CEnumFiles_CreateInstance(0LL, &GUID_4e31e71d_945b_471d_88a9_061b207facaa, v7) >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(_QWORD, char *, _BYTE *))(**(_QWORD **)v7 + 32LL))(
           *(_QWORD *)v7,
           (char *)this + 4,
           v8);
    if ( v3 >= 0
      || v3 != -2147024875 && v3 != -2147024809
      || !(unsigned int)PathIsRemovable((const unsigned __int16 *)this + 2) )
    {
      v1 = 1;
    }
    if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xBu, (__int64)&WPP_bde6070098cc392130900cb57e46f0df_Traceguids, v1);
    }
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)v7);
  if ( !v1 )
  {
LABEL_12:
    v4 = *(_DWORD *)this;
    v6 = 0;
    v7[0] = 0;
    CDBurn_MediaSupportedForBurn(v4, &v6, v7);
    v1 = v6 || v7[0];
    if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCu, (__int64)&WPP_bde6070098cc392130900cb57e46f0df_Traceguids, v1);
    }
  }
  return v1;
}
