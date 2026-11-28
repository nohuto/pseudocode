/*
 * XREFs of sub_18001A80C @ 0x18001A80C
 * Callers:
 *     sub_18001A620 @ 0x18001A620 (sub_18001A620.c)
 * Callees:
 *     sub_1800C1600 @ 0x1800C1600 (sub_1800C1600.c)
 *     sub_1800DA8DC @ 0x1800DA8DC (sub_1800DA8DC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18013085C @ 0x18013085C (sub_18013085C.c)
 *     sub_1801309C8 @ 0x1801309C8 (sub_1801309C8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18001A80C(__int64 a1, __int64 a2, LPVOID *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 (__fastcall *v8)(__int64, __int64, __int64, LPVOID *); // rsi
  int v9; // eax
  char *v10; // rcx
  void *v11; // rax
  void *v12; // rax
  unsigned __int64 v14; // rdi
  LPVOID pv; // [rsp+30h] [rbp-20h] BYREF
  void *v16; // [rsp+38h] [rbp-18h]
  void *v17; // [rsp+40h] [rbp-10h]
  void *v18; // [rsp+48h] [rbp-8h]
  void *retaddr; // [rsp+68h] [rbp+18h]
  __int64 v20; // [rsp+70h] [rbp+20h] BYREF

  v20 = 0LL;
  sub_1801309C8(&v20);
  v6 = sub_18013085C(0, *(_QWORD *)(a1 + 48), *(_QWORD *)(a1 + 40), 1);
  v7 = v6;
  if ( v6 < 0 )
  {
    sub_1800E45D0(retaddr, 203LL, "shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp", (unsigned int)v6);
  }
  else
  {
    pv = 0LL;
    v16 = 0LL;
    v17 = 0LL;
    v18 = 0LL;
    v8 = *(__int64 (__fastcall **)(__int64, __int64, __int64, LPVOID *))(*(_QWORD *)v20 + 24LL);
    if ( (char *)v8 == (char *)sub_1800C1600 )
      v9 = sub_1800C1600(v20, a2, 1LL, &pv);
    else
      v9 = v8(v20, a2, 1LL, &pv);
    v7 = v9;
    if ( v9 < 0 )
    {
      sub_1800E45D0(retaddr, 206LL, "shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp", (unsigned int)v9);
      v12 = v16;
      v10 = (char *)pv;
    }
    else
    {
      v10 = 0LL;
      *a3 = pv;
      v11 = v17;
      v17 = 0LL;
      a3[2] = v11;
      a3[1] = v16;
      a3[3] = v18;
      v12 = 0LL;
      v18 = 0LL;
      v7 = 0;
      pv = 0LL;
      v16 = 0LL;
    }
    if ( v10 )
    {
      v14 = 0LL;
      if ( v12 )
      {
        do
        {
          sub_1800DA8DC(&v10[8 * v14]);
          v10 = (char *)pv;
          ++v14;
        }
        while ( v14 < (unsigned __int64)v16 );
      }
      CoTaskMemFree(v10);
      pv = 0LL;
    }
    v16 = 0LL;
    v18 = 0LL;
  }
  sub_1801309C8(&v20);
  return v7;
}
