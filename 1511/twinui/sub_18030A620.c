/*
 * XREFs of sub_18030A620 @ 0x18030A620
 * Callers:
 *     sub_180312310 @ 0x180312310 (sub_180312310.c)
 * Callees:
 *     sub_18032DD90 @ 0x18032DD90 (sub_18032DD90.c)
 */

__int64 __fastcall sub_18030A620(__int64 **a1, __int64 a2, __int64 *a3)
{
  __int64 v3; // rdi
  __int64 v4; // rcx
  bool v5; // zf
  int v6; // eax
  unsigned int v7; // ebx
  _DWORD *v8; // rdx
  __int64 *v10; // [rsp+30h] [rbp+8h] BYREF
  __int64 v11; // [rsp+38h] [rbp+10h] BYREF

  v11 = a2;
  v3 = *a3;
  v4 = **a1;
  v5 = *(_QWORD *)(*a3 + 232) == 0LL;
  v10 = &v11;
  v6 = 1;
  v11 = v4;
  if ( !v5 )
  {
    v7 = 0;
    do
    {
      if ( v7 >= *(_DWORD *)(v3 + 220) )
        break;
      v8 = (_DWORD *)(*(_QWORD *)(v3 + 232) + 16LL * v7);
      if ( *v8 == 1 )
        v6 = sub_18032DD90(&v10, v8 + 1, v8 + 2);
      ++v7;
    }
    while ( v6 );
  }
  return 1LL;
}
