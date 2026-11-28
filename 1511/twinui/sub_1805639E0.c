/*
 * XREFs of sub_1805639E0 @ 0x1805639E0
 * Callers:
 *     sub_180563AA0 @ 0x180563AA0 (sub_180563AA0.c)
 *     sub_1805641D0 @ 0x1805641D0 (sub_1805641D0.c)
 * Callees:
 *     sub_180132630 @ 0x180132630 (sub_180132630.c)
 *     sub_180144320 @ 0x180144320 (sub_180144320.c)
 *     sub_1801E3C34 @ 0x1801E3C34 (sub_1801E3C34.c)
 *     sub_18056DCF0 @ 0x18056DCF0 (sub_18056DCF0.c)
 */

__int64 __fastcall sub_1805639E0(LPVOID **a1, char a2)
{
  int i; // edi
  LPVOID *v5; // rcx
  __int64 result; // rax
  __int64 v7; // rax
  __int64 v8; // rbx
  LPVOID *v9; // rcx
  LPVOID *v10; // rcx

  for ( i = 0; ; ++i )
  {
    v5 = *a1;
    result = *a1 ? *(unsigned int *)v5 : 0LL;
    if ( i >= (int)result )
      break;
    v7 = sub_180144320((__int64)v5, i);
    v8 = v7;
    if ( v7 )
    {
      if ( *(_QWORD *)(v7 + 8) )
        sub_18056DCF0();
      if ( *(_QWORD *)(v8 + 16) )
        sub_18056DCF0();
      if ( a2 )
      {
        v9 = *(LPVOID **)(v8 + 8);
        if ( v9 )
        {
          sub_180132630(v9);
          *(_QWORD *)(v8 + 8) = 0LL;
        }
        v10 = *(LPVOID **)(v8 + 16);
        if ( v10 )
        {
          sub_180132630(v10);
          *(_QWORD *)(v8 + 16) = 0LL;
        }
      }
      *(_DWORD *)(v8 + 24) = 0;
      *(_BYTE *)(v8 + 28) = 0;
    }
  }
  if ( a2 )
    return sub_1801E3C34(a1);
  return result;
}
