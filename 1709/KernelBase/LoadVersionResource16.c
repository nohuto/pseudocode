/*
 * XREFs of LoadVersionResource16 @ 0x1800ACB0C
 * Callers:
 *     _ExtractVersionResource16WByHandle @ 0x1800083A8 (_ExtractVersionResource16WByHandle.c)
 * Callees:
 *     M_SeekAndRead @ 0x18000844C (M_SeekAndRead.c)
 *     LocalFree @ 0x180046F50 (LocalFree.c)
 *     LocalAlloc @ 0x180047080 (LocalAlloc.c)
 */

__int64 __fastcall LoadVersionResource16(__int64 a1, _QWORD *a2)
{
  unsigned int v3; // ecx
  unsigned int v5; // ecx
  _WORD *v6; // r8
  int v7; // edx
  unsigned int v8; // r9d
  unsigned __int16 *v9; // r8
  __int16 v10; // cx
  DWORD v11; // esi
  LONG v12; // ebp
  HLOCAL v13; // rax
  void *v14; // rdi

  v3 = *(_DWORD *)(a1 + 24);
  if ( v3 >= 2 )
  {
    v5 = v3 - 2;
    v6 = (_WORD *)(*(_QWORD *)(a1 + 16) + 2LL);
    while ( v5 >= 8 )
    {
      if ( !*v6 )
        break;
      v7 = (unsigned __int16)v6[1];
      v8 = 12 * v7 + 8;
      if ( v8 > v5 )
        break;
      if ( *v6 == 0x8010 )
      {
        if ( !(_WORD)v7 )
          break;
        v9 = v6 + 4;
        goto LABEL_9;
      }
      v6 = (_WORD *)((char *)v6 + v8);
      v5 -= v8;
    }
  }
  v9 = 0LL;
LABEL_9:
  *a2 = 0LL;
  if ( !v9 )
    return 0LL;
  v10 = **(_WORD **)(a1 + 16);
  v11 = v9[1] << v10;
  v12 = *v9 << v10;
  if ( v11 - 72 > 0x7FB8 )
    return 0LL;
  v13 = LocalAlloc(0x40u, v11);
  v14 = v13;
  if ( !v13 )
    return 0LL;
  if ( !(unsigned int)M_SeekAndRead(*(HANDLE *)a1, v12, v13, v11) )
  {
    LocalFree(v14);
    return 0LL;
  }
  *a2 = v14;
  return v11;
}
