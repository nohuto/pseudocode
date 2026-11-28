/*
 * XREFs of sub_1802D1278 @ 0x1802D1278
 * Callers:
 *     sub_1802D0FCC @ 0x1802D0FCC (sub_1802D0FCC.c)
 * Callees:
 *     sub_1802D13AC @ 0x1802D13AC (sub_1802D13AC.c)
 *     sub_1802D17A0 @ 0x1802D17A0 (sub_1802D17A0.c)
 */

void __fastcall sub_1802D1278(__int64 a1, unsigned __int64 a2, int a3)
{
  bool v5; // al
  unsigned __int64 v6; // rbx
  __int64 v7; // rcx
  unsigned __int64 i; // rbx
  __int64 v9; // rax
  __int64 v10; // rsi
  const void *v11; // r8
  __int64 v12; // rcx
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp+10h] BYREF

  v5 = a3 != 0;
  v6 = 0LL;
  if ( a2 )
  {
    while ( !v5 )
    {
      v5 = (unsigned int)(*(_DWORD *)sub_1802D13AC(a1, v6++) - 1) <= 1;
      if ( v6 >= a2 )
        goto LABEL_4;
    }
    goto LABEL_5;
  }
LABEL_4:
  if ( v5 )
  {
LABEL_5:
    if ( SHGetKnownFolderIDList(&kfid, 0x4000u, 0LL, &ppidl) >= 0 )
    {
      SHChangeNotify(4096, 0x3000u, ppidl, 0LL);
      ILFree(ppidl);
      if ( (qword_18075F640 & 8) != 0 )
        sub_1802D17A0(v7, &unk_18065A920, L"AppsFolder", 4096LL);
    }
    return;
  }
  for ( i = 0LL; i < a2; ++i )
  {
    v9 = sub_1802D13AC(a1, i);
    v10 = v9;
    if ( ((*(_DWORD *)v9 - 4) & 0xFFFFFFFB) != 0 )
    {
      v11 = *(const void **)(v9 + 24);
      if ( v11 )
      {
        SHChangeNotify(0x2000, 0x3000u, v11, 0LL);
        if ( (qword_18075F640 & 8) != 0 )
          sub_1802D17A0(v12, &unk_18065A920, *(_QWORD *)(v10 + 8), 0x2000LL);
      }
    }
  }
}
