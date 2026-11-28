/*
 * XREFs of sub_18021BD40 @ 0x18021BD40
 * Callers:
 *     sub_18021C178 @ 0x18021C178 (sub_18021C178.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18005CB94 @ 0x18005CB94 (sub_18005CB94.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_180128CF0 @ 0x180128CF0 (sub_180128CF0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18021BD40(__int64 a1, __int64 a2)
{
  HRESULT v3; // ebx
  LPVOID v4; // rdi
  __int64 v5; // rdi
  __int64 v6; // rdi
  unsigned int v7; // r9d
  int v8; // eax
  LANGID UserDefaultUILanguage; // ax
  bool v10; // zf
  __int32 v11; // eax
  int v12; // eax
  int v13; // eax
  __int64 v15; // [rsp+30h] [rbp-40h] BYREF
  __int64 v16; // [rsp+38h] [rbp-38h] BYREF
  int v17; // [rsp+40h] [rbp-30h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-28h] BYREF
  __int64 v19; // [rsp+50h] [rbp-20h] BYREF
  _DWORD v20[4]; // [rsp+58h] [rbp-18h] BYREF

  *(_QWORD *)a2 = 0LL;
  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  v3 = CoCreateInstance(&stru_1805FA3B0, 0LL, 4u, &stru_1805EF450, &ppv);
  if ( v3 >= 0 )
  {
    v4 = ppv;
    v16 = 0LL;
    sub_1800CA7D0(&v16);
    v3 = (*(__int64 (__fastcall **)(LPVOID, const GUID *, const IID *, __int64 *))(*(_QWORD *)v4 + 24LL))(
           v4,
           &guidService,
           &stru_1805F6B00,
           &v16);
    if ( v3 >= 0 )
    {
      v5 = v16;
      v19 = 0LL;
      v15 = 0LL;
      sub_1800CA7D0(&v15);
      if ( (*(int (__fastcall **)(__int64, __int64 *, const GUID *, const IID *, __int64 *))(*(_QWORD *)v5 + 96LL))(
             v5,
             &v19,
             &stru_18060A7F0,
             &stru_18060B0D0,
             &v15) >= 0
        || (v6 = v16,
            sub_1800CA7D0(&v15),
            v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, const IID *, __int64 *))(*(_QWORD *)v6 + 72LL))(
                   v6,
                   0LL,
                   &stru_18060A7F0,
                   &stru_18060B0D0,
                   &v15),
            v3 >= 0) )
      {
        v3 = (*(__int64 (__fastcall **)(__int64, __int64, _DWORD *))(*(_QWORD *)v15 + 64LL))(v15, 4LL, v20);
        if ( v3 >= 0 )
        {
          v17 = 0;
          sub_180128CF0(
            HKEY_LOCAL_MACHINE,
            (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer",
            (const WCHAR *)L"DisplayToastAtBottom",
            v7,
            &v17);
          v8 = dword_1807627A4;
          if ( !dword_1807627A4 )
          {
            UserDefaultUILanguage = GetUserDefaultUILanguage();
            word_1807627A8 = UserDefaultUILanguage;
            if ( !UserDefaultUILanguage || (v10 = (unsigned int)sub_18005CB94(UserDefaultUILanguage) == 0, v11 = 1, v10) )
              v11 = 2;
            _InterlockedExchange(&dword_1807627A4, v11);
            v8 = dword_1807627A4;
          }
          if ( v8 == 1 )
            v12 = v20[0];
          else
            v12 = v20[2] - 1;
          *(_DWORD *)a2 = v12;
          if ( v17 )
            v13 = v20[3] - 1;
          else
            v13 = v20[1];
          *(_DWORD *)(a2 + 4) = v13;
        }
      }
      sub_1800CA7D0(&v15);
    }
    sub_1800CA7D0(&v16);
  }
  sub_180008184((__int64 *)&ppv);
  return (unsigned int)v3;
}
