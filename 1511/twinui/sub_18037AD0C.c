/*
 * XREFs of sub_18037AD0C @ 0x18037AD0C
 * Callers:
 *     sub_18037984C @ 0x18037984C (sub_18037984C.c)
 *     sub_1805A00F0 @ 0x1805A00F0 (sub_1805A00F0.c)
 * Callees:
 *     sub_180311CE4 @ 0x180311CE4 (sub_180311CE4.c)
 *     sub_1803795AC @ 0x1803795AC (sub_1803795AC.c)
 *     sub_1805B7F10 @ 0x1805B7F10 (sub_1805B7F10.c)
 */

__int64 __fastcall sub_18037AD0C(__int64 a1)
{
  bool v2; // zf
  int v3; // eax
  unsigned int v4; // edi
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // r8
  char v9; // [rsp+30h] [rbp+8h] BYREF
  char *v10; // [rsp+38h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(a1 + 16) == 0LL;
  v9 = 0;
  v10 = &v9;
  v3 = 1;
  if ( !v2 )
  {
    v4 = 0;
    do
    {
      if ( v4 >= *(_DWORD *)(a1 + 4) )
        break;
      v5 = *(_QWORD *)(a1 + 16) + 16LL * v4;
      if ( *(_DWORD *)v5 == 1 )
        v3 = sub_1803795AC((__int64)&v10, v5 + 4, (LPVOID *)(v5 + 8));
      ++v4;
    }
    while ( v3 );
  }
  sub_180311CE4(a1);
  return sub_1805B7F10(a1 + 24, v6, v7);
}
