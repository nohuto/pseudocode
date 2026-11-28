/*
 * XREFs of sub_1805AD2B0 @ 0x1805AD2B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1805AC470 @ 0x1805AC470 (sub_1805AC470.c)
 */

char __fastcall sub_1805AD2B0(__int64 a1)
{
  __int64 v2; // rax
  int v3; // edx
  __int64 v4; // rbx
  char v6; // [rsp+30h] [rbp+8h] BYREF

  LOBYTE(v2) = v6;
  v3 = 1;
  if ( *(_QWORD *)(a1 + 88) )
  {
    v4 = 0LL;
    do
    {
      if ( (unsigned int)v4 >= *(_DWORD *)(a1 + 76) )
        break;
      v2 = *(_QWORD *)(a1 + 88);
      if ( *(_DWORD *)(v2 + 24 * v4) == 1 )
      {
        LODWORD(v2) = sub_1805AC470(
                        (__int64)&v6,
                        v2 + 8 + 24 * v4,
                        (int (__fastcall ****)(_QWORD, void *, __int64 *))(v2 + 16 + 24 * v4));
        v3 = v2;
      }
      v4 = (unsigned int)(v4 + 1);
    }
    while ( v3 );
  }
  return v2;
}
