/*
 * XREFs of sub_180224A94 @ 0x180224A94
 * Callers:
 *     sub_1802242C0 @ 0x1802242C0 (sub_1802242C0.c)
 * Callees:
 *     sub_180006C98 @ 0x180006C98 (sub_180006C98.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800150B8 @ 0x1800150B8 (sub_1800150B8.c)
 *     sub_18005CB94 @ 0x18005CB94 (sub_18005CB94.c)
 *     sub_1800F8810 @ 0x1800F8810 (sub_1800F8810.c)
 *     sub_1800F8A28 @ 0x1800F8A28 (sub_1800F8A28.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18022483C @ 0x18022483C (sub_18022483C.c)
 *     sub_180224934 @ 0x180224934 (sub_180224934.c)
 *     sub_180341664 @ 0x180341664 (sub_180341664.c)
 */

__int64 __fastcall sub_180224A94(__int64 a1, IUnknown *a2)
{
  void *v4; // rdi
  __int64 v5; // rdi
  __int64 v6; // rcx
  __int64 v7; // rax
  LANGID ThreadUILanguage; // ax
  int v9; // eax
  __int64 v10; // rsi
  unsigned int v11; // r14d
  _FILETIME v12; // rsi
  unsigned __int64 v13; // rdx
  bool v14; // al
  __int64 *v15; // rdx
  __int64 v16; // rdx
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp-69h] BYREF
  __int64 v19; // [rsp+38h] [rbp-61h] BYREF
  int v20; // [rsp+40h] [rbp-59h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-51h] BYREF
  volatile signed __int32 *v22; // [rsp+50h] [rbp-49h] BYREF
  __int64 v23; // [rsp+58h] [rbp-41h] BYREF
  __int64 v24; // [rsp+60h] [rbp-39h] BYREF
  IUnknown *v25; // [rsp+68h] [rbp-31h] BYREF
  _FILETIME v26; // [rsp+70h] [rbp-29h] BYREF
  _BYTE v27[8]; // [rsp+80h] [rbp-19h] BYREF
  __int64 *v28; // [rsp+88h] [rbp-11h]

  ppvOut = 0LL;
  v25 = a2;
  sub_180008184((__int64 *)&ppvOut);
  if ( IUnknown_QueryService(a2, &stru_180602720, &stru_1806AB798, &ppvOut) >= 0 )
  {
    v19 = 0LL;
    v4 = ppvOut;
    sub_180008184(&v19);
    if ( (*(int (__fastcall **)(void *, _DWORD *, __int64 *))(*(_QWORD *)v4 + 32LL))(v4, &dword_1805F11D0, &v19) >= 0 )
    {
      v5 = 0LL;
      v6 = *(_QWORD *)(a1 + 192);
      v23 = 0LL;
      if ( v6 )
      {
        v7 = sub_180341664(v6, *(unsigned int *)(a1 + 180), &v25);
        if ( *(_DWORD *)v7 == 1 )
        {
          sub_180006C98(&v23, (__int64 *)(v7 + 16));
          v5 = v23;
        }
      }
      v22 = 0LL;
      ThreadUILanguage = GetThreadUILanguage();
      v9 = sub_18005CB94(ThreadUILanguage);
      v10 = v19;
      v11 = v9 != 0 ? 0xFFFFFFFE : 0;
      sub_1800150B8(&v22);
      if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, volatile signed __int32 **))(*(_QWORD *)v10 + 120LL))(
             v10,
             0LL,
             v11 + 1,
             0LL,
             &v22) >= 0 )
      {
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        v12 = SystemTimeAsFileTime;
        v26 = SystemTimeAsFileTime;
        while ( 1 )
        {
          if ( (*(int (__fastcall **)(volatile signed __int32 *, __int64, _BYTE *))(*(_QWORD *)v22 + 24LL))(
                 v22,
                 1LL,
                 v27) < 0 )
            goto LABEL_21;
          if ( *(_DWORD *)(a1 + 136) )
          {
            sub_1800F8810(v28, (__int64 *)&SystemTimeAsFileTime);
            v13 = ((unsigned __int64)SystemTimeAsFileTime.dwHighDateTime << 32) + ++SystemTimeAsFileTime.dwLowDateTime;
            SystemTimeAsFileTime.dwHighDateTime = HIDWORD(v13);
          }
          else
          {
            sub_1800F8810(v28, (__int64 *)&FileTime2);
          }
          v20 = 0;
          (*(void (__fastcall **)(__int64 *, int *))(*v28 + 72))(v28, &v20);
          v14 = v5 && !(*(unsigned int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 160LL))(v5, v28);
          if ( v20 )
            break;
          if ( v14 )
          {
            v15 = (__int64 *)&v26;
LABEL_20:
            sub_1800F8A28(v28, v15);
          }
        }
        v24 = (HIDWORD(*(unsigned __int64 *)&v12) << 32) + v12.dwLowDateTime + 1LL;
        v15 = &v24;
        goto LABEL_20;
      }
LABEL_21:
      sub_180224934(a1, v19);
      sub_18022483C(a1 + 176, v16, &v25, &v19);
      sub_1800150B8(&v22);
      sub_180008184(&v23);
    }
    sub_180008184(&v19);
  }
  sub_180008184((__int64 *)&ppvOut);
  return 0LL;
}
