/*
 * XREFs of ?RemoveZoneInfo@CFilePropSheetPageHelper@@UEAAJPEBG@Z @ 0x180302BC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800ACEAC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?CoCreateInstanceAndLoadFromFile@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z @ 0x1802F7B70 (-CoCreateInstanceAndLoadFromFile@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z.c)
 */

__int64 __fastcall CFilePropSheetPageHelper::RemoveZoneInfo(CFilePropSheetPageHelper *this, const unsigned __int16 *a2)
{
  const struct _GUID *v3; // rcx
  const struct _GUID *v4; // r8
  int v5; // eax
  unsigned int LastError; // ebx
  __int64 v7; // rdx
  int v8; // eax
  const char *v9; // r9
  void *v11; // [rsp+20h] [rbp-20h] BYREF
  __int64 v12; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]

  v11 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v11);
  v5 = CoCreateInstanceAndLoadFromFile(v3, a2, v4, &v11);
  LastError = v5;
  if ( v5 < 0 )
  {
    v7 = 324LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v7,
      (__int64)"shell\\shell32\\propsht.h",
      (const char *)(unsigned int)v5);
    goto LABEL_12;
  }
  v5 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v11 + 40LL))(v11);
  LastError = v5;
  if ( v5 < 0 )
  {
    v7 = 325LL;
    goto LABEL_5;
  }
  v12 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
  v8 = (**(__int64 (__fastcall ***)(void *, GUID *, __int64 *))v11)(
         v11,
         &GUID_0000010b_0000_0000_c000_000000000046,
         &v12);
  LastError = v8;
  if ( v8 >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, const unsigned __int16 *, __int64))(*(_QWORD *)v12 + 48LL))(v12, a2, 1LL) >= 0 )
      LastError = 0;
    else
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x149,
                    (__int64)"shell\\shell32\\propsht.h",
                    v9);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x147,
      (__int64)"shell\\shell32\\propsht.h",
      (const char *)(unsigned int)v8);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
LABEL_12:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v11);
  return LastError;
}
