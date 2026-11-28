/*
 * XREFs of sub_1802405B0 @ 0x1802405B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     sub_180107F00 @ 0x180107F00 (sub_180107F00.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180203DE4 @ 0x180203DE4 (sub_180203DE4.c)
 *     sub_180238844 @ 0x180238844 (sub_180238844.c)
 *     sub_180239CBC @ 0x180239CBC (sub_180239CBC.c)
 *     sub_18023B6E4 @ 0x18023B6E4 (sub_18023B6E4.c)
 *     sub_180245F5C @ 0x180245F5C (sub_180245F5C.c)
 *     sub_18024635C @ 0x18024635C (sub_18024635C.c)
 *     sub_18025A340 @ 0x18025A340 (sub_18025A340.c)
 */

__int64 __fastcall sub_1802405B0(__int64 a1, const WCHAR *a2, int a3, _FILETIME a4)
{
  __int64 v8; // rbx
  int v9; // esi
  char v10; // r15
  bool v11; // zf
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  _FILETIME v16; // [rsp+30h] [rbp-89h] BYREF
  __int64 v17; // [rsp+38h] [rbp-81h] BYREF
  const WCHAR *v18; // [rsp+40h] [rbp-79h] BYREF
  __int64 v19; // [rsp+48h] [rbp-71h]
  __int64 v20; // [rsp+50h] [rbp-69h]
  __int64 v21; // [rsp+58h] [rbp-61h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+60h] [rbp-59h] BYREF
  RTL_SRWLOCK *v23; // [rsp+68h] [rbp-51h] BYREF
  unsigned __int64 v24; // [rsp+70h] [rbp-49h] BYREF
  __int64 v25[3]; // [rsp+78h] [rbp-41h] BYREF
  char v26; // [rsp+90h] [rbp-29h]
  __int64 v27[15]; // [rsp+98h] [rbp-21h] BYREF
  char v28; // [rsp+120h] [rbp+67h] BYREF
  int v29; // [rsp+130h] [rbp+77h] BYREF

  v29 = a3;
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065A0C0);
  v8 = a1 - 80;
  v9 = sub_180245F5C(a1 - 80, &v28);
  if ( v9 >= 0 && !v28 )
  {
    memset(v25, 0, sizeof(v25));
    v26 = 0;
    v9 = sub_1800C58B0((__int64)v25, (__int64)a2, 0xFFFFFFFFFFFFFFFFuLL);
    if ( v9 >= 0 )
    {
      v17 = 0LL;
      v10 = 1;
      sub_180008184(&v17);
      if ( (int)sub_18024635C(a1 - 80, &v17) < 0 )
        goto LABEL_11;
      v18 = 0LL;
      v19 = 0LL;
      v20 = 0LL;
      sub_1800C57DC((__int64)&v18);
      v19 = -1LL;
      v20 = -1LL;
      if ( (int)sub_18025A340(v17, &v18) >= 0 && sub_180203DE4(&v18, a2, -1) == 2 )
      {
        sub_1800D466C((RTL_SRWLOCK *)(a1 + 352), &v23);
        v11 = *(_DWORD *)(a1 + 364) == 1;
        *(_DWORD *)(a1 + 360) = a3;
        v10 = v11;
        sub_180133920(&v23);
      }
      sub_1800C57DC((__int64)&v18);
      if ( v10 )
      {
LABEL_11:
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        v16 = SystemTimeAsFileTime;
        v21 = a1 - 80;
        v24 = *(unsigned __int64 *)&SystemTimeAsFileTime / 0x2710 - 11644473600000LL;
        if ( a1 != 80 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v8 + 196));
          v8 = v21;
        }
        v16 = a4;
        sub_180007414(&v16);
        v12 = sub_180239CBC((__int64)v27, &v21, v25, (__int64 *)&v24, &v16, &v29);
        v9 = sub_180238844(v14, v13, *(_DWORD *)(a1 + 144), v12);
        sub_18023B6E4(v27);
        if ( a4 )
          (*(void (__fastcall **)(_FILETIME))(**(_QWORD **)&a4 + 16LL))(a4);
        if ( v8 )
          sub_180107F00(v8);
      }
      sub_180008184(&v17);
    }
    sub_1800C57DC((__int64)v25);
  }
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BD8(RegHandle, &stru_18065BDD0, v9);
  return (unsigned int)v9;
}
