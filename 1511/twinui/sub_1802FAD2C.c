/*
 * XREFs of sub_1802FAD2C @ 0x1802FAD2C
 * Callers:
 *     sub_1802F6D28 @ 0x1802F6D28 (sub_1802F6D28.c)
 *     sub_1802F9C98 @ 0x1802F9C98 (sub_1802F9C98.c)
 * Callees:
 *     sub_1802FAA98 @ 0x1802FAA98 (sub_1802FAA98.c)
 *     sub_1805B7F10 @ 0x1805B7F10 (sub_1805B7F10.c)
 */

__int64 __fastcall sub_1802FAD2C(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 v4; // rdx
  bool v5; // zf
  __int64 v6; // rdi
  __int64 v7; // rax
  char v9; // [rsp+30h] [rbp+8h] BYREF
  char *v10; // [rsp+38h] [rbp+10h] BYREF

  v3 = a1 + 8;
  v4 = 1LL;
  v5 = *(_QWORD *)(a1 + 24) == 0LL;
  v10 = &v9;
  if ( !v5 )
  {
    v6 = 0LL;
    do
    {
      if ( (unsigned int)v6 >= *(_DWORD *)(v3 + 4) )
        break;
      v7 = *(_QWORD *)(v3 + 16);
      if ( *(_DWORD *)(v7 + 24 * v6) == 1 )
        v4 = (unsigned int)sub_1802FAA98((__int64)&v10, (LPVOID *)(v7 + 8 + 24 * v6));
      v6 = (unsigned int)(v6 + 1);
    }
    while ( (_DWORD)v4 );
  }
  return sub_1805B7F10(v3, v4, a3);
}
