/*
 * XREFs of sub_1800FB624 @ 0x1800FB624
 * Callers:
 *     sub_1800FD398 @ 0x1800FD398 (sub_1800FD398.c)
 * Callees:
 *     sub_18008BB90 @ 0x18008BB90 (sub_18008BB90.c)
 *     sub_18008C238 @ 0x18008C238 (sub_18008C238.c)
 *     sub_1800B55AC @ 0x1800B55AC (sub_1800B55AC.c)
 *     sub_1800BE650 @ 0x1800BE650 (sub_1800BE650.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800F9874 @ 0x1800F9874 (sub_1800F9874.c)
 *     sub_1800FB4A8 @ 0x1800FB4A8 (sub_1800FB4A8.c)
 *     sub_1800FC0EC @ 0x1800FC0EC (sub_1800FC0EC.c)
 *     sub_1800FCBF8 @ 0x1800FCBF8 (sub_1800FCBF8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800FB624(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v8; // eax
  unsigned int v9; // ebx
  __int64 (__fastcall *v10)(__int64, void **); // rbx
  int v11; // eax
  int v12; // eax
  unsigned int v13; // edi
  void *v14; // rbx
  __int64 (__fastcall *v15)(__int64, unsigned int, __int64, volatile signed __int32 **); // r14
  int v16; // eax
  int v17; // eax
  int v19; // r9d
  int v20; // edx
  int v21; // r9d
  int v22; // edx
  void *v23[2]; // [rsp+20h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+28h]
  unsigned int v25; // [rsp+60h] [rbp+30h] BYREF
  volatile signed __int32 *v26; // [rsp+68h] [rbp+38h] BYREF

  if ( *(_QWORD *)(a1 + 152) != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    v26 = *(volatile signed __int32 **)(a1 + 152);
    *(_QWORD *)(a1 + 152) = a2;
    sub_1800FCBF8(&v26);
  }
  sub_1800B55AC((__int64 *)(a1 + 160), a3);
  v8 = sub_1800F9874((_QWORD *)(a1 + 168), a4);
  v9 = v8;
  if ( v8 < 0 )
  {
    sub_1800E45D0((int)retaddr, 59, (int)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemcollection.cpp", v8);
    return v9;
  }
  v23[0] = 0LL;
  sub_18008C238((volatile signed __int32 **)v23);
  v10 = *(__int64 (__fastcall **)(__int64, void **))(*(_QWORD *)a3 + 56LL);
  if ( v10 == sub_1800BE650 )
    v11 = sub_1800BE650(a3, v23);
  else
    v11 = v10(a3, v23);
  v9 = v11;
  if ( v11 < 0 )
  {
    v19 = v11;
    v20 = 62;
  }
  else
  {
    v12 = (*(__int64 (__fastcall **)(void *, unsigned int *))(*(_QWORD *)v23[0] + 24LL))(v23[0], &v25);
    v9 = v12;
    if ( v12 >= 0 )
    {
      v13 = 0;
      if ( v25 )
      {
        while ( 1 )
        {
          v26 = 0LL;
          v14 = v23[0];
          sub_1800FC0EC(&v26);
          v15 = *(__int64 (__fastcall **)(__int64, unsigned int, __int64, volatile signed __int32 **))(*(_QWORD *)v14 + 32LL);
          v16 = (char *)v15 == (char *)sub_18008BB90
              ? sub_18008BB90((__int64)v14, v13, (__int64)dword_1805F7B08, &v26)
              : v15((__int64)v14, v13, (__int64)dword_1805F7B08, &v26);
          v9 = v16;
          if ( v16 < 0 )
            break;
          v17 = sub_1800FB4A8((RTL_SRWLOCK *)a1, v26, v13, 1);
          v9 = v17;
          if ( v17 < 0 )
          {
            v21 = v17;
            v22 = 70;
            goto LABEL_27;
          }
          sub_1800FC0EC(&v26);
          if ( ++v13 >= v25 )
            goto LABEL_16;
        }
        v21 = v16;
        v22 = 69;
LABEL_27:
        sub_1800E45D0(
          (int)retaddr,
          v22,
          (int)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemcollection.cpp",
          v21);
        sub_1800FC0EC(&v26);
      }
      else
      {
LABEL_16:
        v9 = 0;
      }
      goto LABEL_17;
    }
    v19 = v12;
    v20 = 65;
  }
  sub_1800E45D0((int)retaddr, v20, (int)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemcollection.cpp", v19);
LABEL_17:
  sub_18008C238((volatile signed __int32 **)v23);
  return v9;
}
