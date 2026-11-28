/*
 * XREFs of sub_1800B0B20 @ 0x1800B0B20
 * Callers:
 *     sub_180098D10 @ 0x180098D10 (sub_180098D10.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B0EFC @ 0x1800B0EFC (sub_1800B0EFC.c)
 *     sub_1800B1A40 @ 0x1800B1A40 (sub_1800B1A40.c)
 *     sub_1800B1B94 @ 0x1800B1B94 (sub_1800B1B94.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800B0B20(__int64 a1, HWND a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdi
  int v7; // eax
  int v8; // eax
  int v9; // eax
  __int64 (__fastcall *v10)(_QWORD, HWND, __int64, _QWORD); // rdi
  int v11; // eax
  __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v15; // [rsp+20h] [rbp-20h] BYREF
  __int64 v16; // [rsp+28h] [rbp-18h]
  __int64 v17; // [rsp+30h] [rbp-10h]
  void *retaddr; // [rsp+58h] [rbp+18h]
  unsigned int v19; // [rsp+70h] [rbp+30h] BYREF
  __int64 v20; // [rsp+78h] [rbp+38h] BYREF

  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  sub_1800C57DC(&v15);
  v16 = -1LL;
  v17 = -1LL;
  v4 = sub_1800B1B94(a2);
  v5 = v4;
  if ( v4 < 0 )
  {
    sub_1800E45D0(retaddr, 72LL, "shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp", (unsigned int)v4);
    goto LABEL_11;
  }
  v20 = 0LL;
  v6 = *(_QWORD *)(a1 + 32);
  sub_180008184(&v20);
  v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v6 + 64LL))(v6, v15, &v20);
  v5 = v7;
  if ( v7 < 0 )
  {
    v12 = (unsigned int)v7;
    v13 = 78LL;
  }
  else
  {
    v8 = sub_1800B0EFC(a1 - 104, v20);
    v5 = v8;
    if ( v8 < 0 )
    {
      v12 = (unsigned int)v8;
      v13 = 81LL;
    }
    else
    {
      v9 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v20 + 224LL))(v20, &v19);
      v5 = v9;
      if ( v9 < 0 )
      {
        v12 = (unsigned int)v9;
        v13 = 85LL;
      }
      else
      {
        v10 = *(__int64 (__fastcall **)(_QWORD, HWND, __int64, _QWORD))(**(_QWORD **)(a1 + 48) + 24LL);
        if ( (char *)v10 == (char *)sub_1800B1A40 )
          v11 = sub_1800B1A40(*(_QWORD *)(a1 + 48), a2, v20, v19);
        else
          v11 = v10(*(_QWORD *)(a1 + 48), a2, v20, v19);
        v5 = v11;
        if ( v11 >= 0 )
          goto LABEL_10;
        v12 = (unsigned int)v11;
        v13 = 90LL;
      }
    }
  }
  sub_1800E45D0(retaddr, v13, "shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp", v12);
LABEL_10:
  sub_180008184(&v20);
LABEL_11:
  sub_1800C57DC(&v15);
  return v5;
}
