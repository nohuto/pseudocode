/*
 * XREFs of sub_18032F628 @ 0x18032F628
 * Callers:
 *     sub_18015935C @ 0x18015935C (sub_18015935C.c)
 *     sub_18030BEB0 @ 0x18030BEB0 (sub_18030BEB0.c)
 * Callees:
 *     sub_18032DCD0 @ 0x18032DCD0 (sub_18032DCD0.c)
 */

__int64 __fastcall sub_18032F628(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  int v4; // eax
  unsigned int v5; // edi
  __int64 v6; // rdx
  _QWORD v8[3]; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v9; // [rsp+60h] [rbp+28h] BYREF
  __int64 v10; // [rsp+68h] [rbp+30h] BYREF
  _QWORD *v11; // [rsp+70h] [rbp+38h] BYREF
  __int64 *v12; // [rsp+78h] [rbp+40h] BYREF

  v10 = a2;
  v2 = 0;
  v8[0] = &v9;
  v9 = 0;
  v8[1] = &v10;
  v11 = v8;
  v12 = (__int64 *)&v11;
  v4 = 1;
  if ( *(_QWORD *)(a1 + 232) )
  {
    v5 = 0;
    do
    {
      if ( v5 >= *(_DWORD *)(a1 + 220) )
        break;
      v6 = *(_QWORD *)(a1 + 232) + 16LL * v5;
      if ( *(_DWORD *)v6 == 1 )
        v4 = sub_18032DCD0(&v12, v6 + 4, (__int64 *)(v6 + 8));
      ++v5;
    }
    while ( v4 );
    return v9;
  }
  return v2;
}
