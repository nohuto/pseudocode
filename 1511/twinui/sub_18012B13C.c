/*
 * XREFs of sub_18012B13C @ 0x18012B13C
 * Callers:
 *     sub_18012B084 @ 0x18012B084 (sub_18012B084.c)
 * Callees:
 *     sub_18012B2DC @ 0x18012B2DC (sub_18012B2DC.c)
 *     sub_18012B380 @ 0x18012B380 (sub_18012B380.c)
 *     sub_18012B434 @ 0x18012B434 (sub_18012B434.c)
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall sub_18012B13C(__int64 **a1, int *a2)
{
  int v2; // edi
  __int64 *v3; // r8
  __int64 *v4; // rbx
  __int64 v6; // rax
  int v7; // [rsp+38h] [rbp-20h] BYREF
  _QWORD v8[3]; // [rsp+40h] [rbp-18h] BYREF
  __int64 v9; // [rsp+60h] [rbp+8h] BYREF
  __int64 *v10; // [rsp+70h] [rbp+18h] BYREF

  v2 = (int)a1;
  v3 = (__int64 *)(*a1)[1];
  v4 = *a1;
  while ( !*((_BYTE *)v3 + 25) )
  {
    if ( *((_DWORD *)v3 + 8) < (unsigned int)*a2 )
    {
      v3 = (__int64 *)v3[2];
    }
    else
    {
      v4 = v3;
      v3 = (__int64 *)*v3;
    }
  }
  if ( v4 == *a1 || (unsigned int)*a2 < *((_DWORD *)v4 + 8) )
  {
    v9 = 0LL;
    v7 = *a2;
    v8[0] = 0LL;
    v9 = 0LL;
    v6 = sub_18012B380(a1, &v7);
    sub_18012B2DC(v2, (unsigned int)&v10, (_DWORD)v4, v6 + 32, v6);
    v4 = v10;
    sub_18012B434(v8);
    sub_18012B434(&v9);
  }
  return v4 + 5;
}
