/*
 * XREFs of sub_180219830 @ 0x180219830
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall sub_180219830(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // rax
  int *v6; // rax
  int v7; // ecx
  unsigned int v8; // edx

  if ( *(_DWORD *)a3 == 2 && *(_DWORD *)(a3 + 24) == 1 )
  {
    v4 = *(_QWORD *)(a3 + 32);
    if ( *(_DWORD *)(v4 + 16) == 12 )
    {
      v5 = *(_QWORD *)v4 - 0x40B124443464F7A4LL;
      if ( *(_QWORD *)v4 == 0x40B124443464F7A4LL )
        v5 = *(_QWORD *)(v4 + 8) - 0x12D9B63C90E00A98LL;
      if ( !v5 )
      {
        v6 = *(int **)(v4 + 40);
        if ( v6 )
        {
          if ( *(_DWORD *)(v4 + 32) == 7 )
          {
            v7 = *v6;
            if ( *v6 == 4 )
            {
              if ( (int)InitThread(65538LL) < 0 )
                return;
              v8 = 1028;
              goto LABEL_16;
            }
            if ( ((v7 - 2) & 0xFFFFFFFC) == 0 && v7 != 4 && (int)InitThread(65538LL) >= 0 )
            {
              v8 = 1029;
LABEL_16:
              DirectUI::Proxy::Invoke((DirectUI::Proxy *)(a2 + 360), v8, 0LL);
              UnInitThread();
            }
          }
        }
      }
    }
  }
}
