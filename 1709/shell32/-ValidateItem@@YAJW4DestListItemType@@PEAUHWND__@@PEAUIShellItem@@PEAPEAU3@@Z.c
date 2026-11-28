/*
 * XREFs of ?ValidateItem@@YAJW4DestListItemType@@PEAUHWND__@@PEAUIShellItem@@PEAPEAU3@@Z @ 0x180430328
 * Callers:
 *     ?_EnsureDestination@CCopyMoveToItem@@AEAAJPEAUHWND__@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180430868 (-_EnsureDestination@CCopyMoveToItem@@AEAAJPEAUHWND__@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetInitializedDestinationList@@YAJW4DestListItemType@@PEAPEAUIAutomaticDestinationList@@PEAUIStream@@@Z @ 0x1800AA6BC (-GetInitializedDestinationList@@YAJW4DestListItemType@@PEAPEAUIAutomaticDestinationList@@PEAUISt.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ValidateItem(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  LPVOID v7; // rbx
  int v8; // esi
  __int64 v10; // rax
  __int64 v11; // [rsp+40h] [rbp-20h] BYREF
  LPVOID v12; // [rsp+48h] [rbp-18h] BYREF
  char v13[8]; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  *a4 = 0LL;
  if ( (*(int (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)a3 + 48LL))(a3, 0x1000000LL, v13) < 0 )
  {
    v12 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v12);
    if ( (int)GetInitializedDestinationList(0, &v12) >= 0 )
    {
      v11 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v11);
      v7 = v12;
      v8 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64, __int64, GUID *, __int64 *))(*(_QWORD *)v12 + 96LL))(
             v12,
             a2,
             512LL,
             a3,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             &v11);
      if ( v8 == -2144927485 )
        (*(void (__fastcall **)(LPVOID, __int64))(*(_QWORD *)v7 + 72LL))(v7, a3);
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x191,
          (__int64)"internal\\onecoreuapshell\\private\\inc\\frequentplaceslist.h",
          (const char *)(unsigned int)v8);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v11);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v12);
        return (unsigned int)v8;
      }
      v10 = v11;
      v11 = 0LL;
      *a4 = v10;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v11);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v12);
  }
  else
  {
    *a4 = a3;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 8LL))(a3);
  }
  return 0LL;
}
