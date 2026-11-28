/*
 * XREFs of sub_1800B0DF4 @ 0x1800B0DF4
 * Callers:
 *     sub_180145C30 @ 0x180145C30 (sub_180145C30.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18008C238 @ 0x18008C238 (sub_18008C238.c)
 *     sub_1800B0EFC @ 0x1800B0EFC (sub_1800B0EFC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800B0DF4(__int64 a1, int a2)
{
  __int64 v2; // rdi
  int v4; // eax
  unsigned int v5; // ebx
  unsigned int v6; // esi
  volatile signed __int32 *v7; // rdi
  int v8; // eax
  __int64 v10; // rdx
  __int64 v11; // rdx
  void *retaddr; // [rsp+48h] [rbp+28h]
  __int64 v13; // [rsp+50h] [rbp+30h] BYREF
  unsigned int v14; // [rsp+58h] [rbp+38h] BYREF
  volatile signed __int32 *v15; // [rsp+60h] [rbp+40h] BYREF

  v2 = *(_QWORD *)(a1 + 136);
  v15 = 0LL;
  *(_DWORD *)(a1 + 228) = a2 != 0;
  sub_18008C238(&v15);
  v4 = (*(__int64 (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)v2 + 24LL))(v2, &v15);
  v5 = v4;
  if ( v4 < 0 )
  {
    v10 = 218LL;
LABEL_11:
    sub_1800E45D0(retaddr, v10, "shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp", (unsigned int)v4);
    goto LABEL_8;
  }
  v4 = (*(__int64 (__fastcall **)(volatile signed __int32 *, unsigned int *))(*(_QWORD *)v15 + 24LL))(v15, &v14);
  v5 = v4;
  if ( v4 < 0 )
  {
    v10 = 221LL;
    goto LABEL_11;
  }
  v6 = 0;
  if ( v14 )
  {
    while ( 1 )
    {
      v13 = 0LL;
      v7 = v15;
      sub_180008184(&v13);
      v8 = (*(__int64 (__fastcall **)(volatile signed __int32 *, _QWORD, void *, __int64 *))(*(_QWORD *)v7 + 32LL))(
             v7,
             v6,
             &unk_1805F0E38,
             &v13);
      v5 = v8;
      if ( v8 < 0 )
        break;
      v8 = sub_1800B0EFC(a1, v13);
      v5 = v8;
      if ( v8 < 0 )
      {
        v11 = 228LL;
        goto LABEL_14;
      }
      sub_180008184(&v13);
      if ( ++v6 >= v14 )
        goto LABEL_7;
    }
    v11 = 227LL;
LABEL_14:
    sub_1800E45D0(retaddr, v11, "shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp", (unsigned int)v8);
    sub_180008184(&v13);
  }
  else
  {
LABEL_7:
    v5 = 0;
  }
LABEL_8:
  sub_18008C238(&v15);
  return v5;
}
