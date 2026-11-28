/*
 * XREFs of LoadVersionResource16 @ 0x1800AB2E8
 * Callers:
 *     _ExtractVersionResource16WByHandle @ 0x1800493C8 (_ExtractVersionResource16WByHandle.c)
 * Callees:
 *     LocalFree @ 0x180036580 (LocalFree.c)
 *     LocalAlloc @ 0x180036CB0 (LocalAlloc.c)
 *     M_SeekAndRead @ 0x18004946C (M_SeekAndRead.c)
 */

__int64 __fastcall LoadVersionResource16(__int64 a1, _QWORD *a2)
{
  unsigned int v3; // edx
  unsigned int v5; // edx
  _WORD *v6; // r8
  unsigned int v7; // ecx
  unsigned __int16 *v8; // r8
  __int16 v9; // cx
  DWORD v10; // esi
  LONG v11; // ebp
  HLOCAL v12; // rax
  void *v13; // rdi

  v3 = *(_DWORD *)(a1 + 24);
  if ( v3 >= 2 )
  {
    v5 = v3 - 2;
    v6 = (_WORD *)(*(_QWORD *)(a1 + 16) + 2LL);
    while ( v5 >= 8 )
    {
      if ( !*v6 )
        break;
      v7 = 12 * (unsigned __int16)v6[1] + 8;
      if ( v7 > v5 )
        break;
      if ( *v6 == 0x8010 )
      {
        if ( !v6[1] )
          break;
        v8 = v6 + 4;
        goto LABEL_9;
      }
      v6 = (_WORD *)((char *)v6 + v7);
      v5 -= v7;
    }
  }
  v8 = 0LL;
LABEL_9:
  *a2 = 0LL;
  if ( !v8 )
    return 0LL;
  v9 = **(_WORD **)(a1 + 16);
  v10 = v8[1] << v9;
  v11 = *v8 << v9;
  if ( v10 - 72 > 0x7FB8 )
    return 0LL;
  v12 = LocalAlloc(0x40u, v10);
  v13 = v12;
  if ( !v12 )
    return 0LL;
  if ( !(unsigned int)M_SeekAndRead(*(HANDLE *)a1, v11, v12, v10) )
  {
    LocalFree(v13);
    return 0LL;
  }
  *a2 = v13;
  return v10;
}
