/*
 * XREFs of sub_1C00358F0 @ 0x1C00358F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C0032B70 @ 0x1C0032B70 (sub_1C0032B70.c)
 */

__int64 __fastcall sub_1C00358F0(ULONG_PTR a1, unsigned __int16 *a2, int a3)
{
  int v6; // ecx
  int v7; // r8d
  int v8; // ecx
  int v9; // ecx
  int v11; // r9d
  int v12; // edi

  sub_1C0014520(a1, *(_DWORD *)a1, 0x43737542u);
  sub_1C0014520(*(_QWORD *)(*(_QWORD *)(a1 + 48) + 64LL), **(_DWORD **)(*(_QWORD *)(a1 + 48) + 64LL), 0x4F445052u);
  v6 = *((_DWORD *)a2 + 1);
  v7 = 2;
  if ( v6 )
  {
    v8 = v6 - 1;
    if ( v8 )
    {
      v9 = v8 - 1;
      if ( v9 )
      {
        if ( v9 != 1 )
          return 0LL;
        v11 = 3;
      }
      else
      {
        v11 = 2;
      }
    }
    else
    {
      v11 = 0;
    }
  }
  else
  {
    v11 = 1;
  }
  if ( a3 )
  {
    v12 = a3 - 1;
    if ( v12 )
    {
      if ( v12 != 1 )
        return 0LL;
    }
    else
    {
      v7 = 1;
    }
  }
  else
  {
    v7 = 0;
  }
  return 1000
       * (unsigned int)sub_1C0032B70(
                         (unsigned __int8)~*((_BYTE *)a2 + 2) >> 7,
                         *a2,
                         v7,
                         v11,
                         (unsigned __int8)~*((_BYTE *)a2 + 2) >> 7);
}
