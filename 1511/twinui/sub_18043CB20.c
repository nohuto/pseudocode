/*
 * XREFs of sub_18043CB20 @ 0x18043CB20
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180051840 @ 0x180051840 (sub_180051840.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18043CB20(__int64 a1, int a2)
{
  __int64 v2; // rsi
  int v3; // eax
  unsigned int v4; // ebx
  int v5; // edx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF

  v2 = a2;
  v8 = 0LL;
  v3 = sub_180051840((_QWORD *)(a1 + 304), &v8);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 88LL))(v8, v2);
    v4 = v3;
    if ( v3 >= 0 )
    {
      v4 = 0;
      goto LABEL_7;
    }
    v5 = 637;
  }
  else
  {
    v5 = 636;
  }
  sub_1800E45D0((int)retaddr, v5, (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp", v3);
LABEL_7:
  sub_180008184(&v8);
  return v4;
}
