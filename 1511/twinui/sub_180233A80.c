/*
 * XREFs of sub_180233A80 @ 0x180233A80
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18003E510 @ 0x18003E510 (sub_18003E510.c)
 *     sub_18008C238 @ 0x18008C238 (sub_18008C238.c)
 *     sub_1800B0EFC @ 0x1800B0EFC (sub_1800B0EFC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180233A80(__int64 a1, __int64 a2, char a3)
{
  __int64 v5; // rdi
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // edx
  unsigned int i; // esi
  volatile signed __int32 *v11; // rdi
  int v12; // eax
  __int64 v13[2]; // [rsp+20h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+28h]
  unsigned int v15; // [rsp+70h] [rbp+40h] BYREF
  volatile signed __int32 *v16; // [rsp+78h] [rbp+48h] BYREF

  if ( (a3 & 0x10) != 0 )
  {
    v5 = *(_QWORD *)(a1 + 16);
    v16 = 0LL;
    sub_18008C238(&v16);
    v6 = (*(__int64 (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)v5 + 24LL))(v5, &v16);
    v7 = v6;
    if ( v6 < 0 )
    {
      v8 = 133;
LABEL_6:
      sub_1800E45D0((int)retaddr, v8, (int)"shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp", v6);
      sub_18008C238(&v16);
      return v7;
    }
    v6 = (*(__int64 (__fastcall **)(volatile signed __int32 *, unsigned int *))(*(_QWORD *)v16 + 24LL))(v16, &v15);
    v7 = v6;
    if ( v6 < 0 )
    {
      v8 = 136;
      goto LABEL_6;
    }
    for ( i = 0; i < v15; ++i )
    {
      v13[0] = 0LL;
      v11 = v16;
      sub_180008184(v13);
      if ( (*(int (__fastcall **)(volatile signed __int32 *, _QWORD, void *, __int64 *))(*(_QWORD *)v11 + 32LL))(
             v11,
             i,
             &unk_1805F0E38,
             v13) >= 0
        && sub_18003E510(v13[0], a2) )
      {
        v12 = sub_1800B0EFC(a1 - 120, v13[0]);
        if ( v12 < 0 )
          sub_180145174((int)retaddr, 148, (int)"shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp", v12);
      }
      sub_180008184(v13);
    }
    sub_18008C238(&v16);
  }
  return 0LL;
}
