/*
 * XREFs of sub_18032F59C @ 0x18032F59C
 * Callers:
 *     sub_18030BF80 @ 0x18030BF80 (sub_18030BF80.c)
 * Callees:
 *     sub_18032DCA4 @ 0x18032DCA4 (sub_18032DCA4.c)
 *     sub_18032F2F0 @ 0x18032F2F0 (sub_18032F2F0.c)
 */

__int64 __fastcall sub_18032F59C(__int64 a1)
{
  bool v1; // zf
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  unsigned int v6; // eax
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF
  __int64 *v9; // [rsp+48h] [rbp+10h] BYREF
  __int64 **v10; // [rsp+50h] [rbp+18h] BYREF
  __int64 ***v11; // [rsp+58h] [rbp+20h] BYREF

  v8 = 0LL;
  v1 = *(_QWORD *)(a1 + 232) == 0LL;
  v9 = &v8;
  v10 = &v9;
  v11 = &v10;
  v3 = 1;
  if ( !v1 )
  {
    v4 = 0;
    do
    {
      if ( v4 >= *(_DWORD *)(a1 + 220) )
        break;
      v5 = *(_QWORD *)(a1 + 232) + 16LL * v4;
      if ( *(_DWORD *)v5 == 1 )
        v3 = sub_18032DCA4(&v11, v5 + 4, (_QWORD *)(v5 + 8));
      ++v4;
    }
    while ( v3 );
  }
  v6 = sub_18032F2F0(a1 + 200);
  return v8 + v6;
}
