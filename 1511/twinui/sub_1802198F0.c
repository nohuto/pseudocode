/*
 * XREFs of sub_1802198F0 @ 0x1802198F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall sub_1802198F0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  __int64 v4; // rcx
  _DWORD *v5; // rcx

  if ( *(_DWORD *)a3 == 2 && *(_DWORD *)(a3 + 24) == 1 )
  {
    v3 = *(_QWORD *)(a3 + 32);
    if ( *(_DWORD *)(v3 + 16) == 12 )
    {
      v4 = *(_QWORD *)v3 - 0x40B124443464F7A4LL;
      if ( *(_QWORD *)v3 == 0x40B124443464F7A4LL )
        v4 = *(_QWORD *)(v3 + 8) - 0x12D9B63C90E00A98LL;
      if ( !v4 )
      {
        v5 = *(_DWORD **)(v3 + 40);
        if ( v5 )
        {
          if ( *(_DWORD *)(v3 + 32) == 7 && *v5 == 1 )
            PostMessageW(*(HWND *)(a2 + 224), 0x408u, 0LL, 0LL);
        }
      }
    }
  }
}
