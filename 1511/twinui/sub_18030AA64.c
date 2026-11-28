/*
 * XREFs of sub_18030AA64 @ 0x18030AA64
 * Callers:
 *     sub_1803092A8 @ 0x1803092A8 (sub_1803092A8.c)
 * Callees:
 *     sub_18032DA74 @ 0x18032DA74 (sub_18032DA74.c)
 */

__int64 __fastcall sub_18030AA64(char ****a1, __int64 a2, __int64 *a3)
{
  __int64 v3; // rdi
  bool v4; // zf
  char v5; // cl
  int v6; // eax
  unsigned int v7; // ebx
  _DWORD *v8; // rdx
  __int64 *v10; // [rsp+40h] [rbp+8h] BYREF
  __int64 v11; // [rsp+48h] [rbp+10h] BYREF
  __int64 **v12; // [rsp+50h] [rbp+18h] BYREF
  __int64 ***v13; // [rsp+58h] [rbp+20h] BYREF

  v11 = a2;
  v3 = *a3;
  v4 = *(_QWORD *)(*a3 + 232) == 0LL;
  v5 = ****a1;
  v10 = &v11;
  v12 = &v10;
  v13 = &v12;
  v6 = 1;
  LOBYTE(v11) = v5;
  if ( !v4 )
  {
    v7 = 0;
    do
    {
      if ( v7 >= *(_DWORD *)(v3 + 220) )
        break;
      v8 = (_DWORD *)(*(_QWORD *)(v3 + 232) + 16LL * v7);
      if ( *v8 == 1 )
        v6 = sub_18032DA74(&v13, v8 + 1, v8 + 2);
      ++v7;
    }
    while ( v6 );
  }
  return 1LL;
}
