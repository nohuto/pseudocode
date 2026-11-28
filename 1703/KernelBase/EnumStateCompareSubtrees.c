/*
 * XREFs of EnumStateCompareSubtrees @ 0x18007BB5C
 * Callers:
 *     EnumStateChooseNext @ 0x18007B7A4 (EnumStateChooseNext.c)
 * Callees:
 *     EnumSubtreeStateClear @ 0x18007BC68 (EnumSubtreeStateClear.c)
 */

__int64 __fastcall EnumStateCompareSubtrees(__int64 a1, int a2, __int64 *a3)
{
  __int64 v3; // r14
  __int64 v5; // rcx
  __int64 v8; // rdx
  int v9; // eax
  __int64 v10; // rcx
  int v11; // eax
  int v13; // eax
  UNICODE_STRING v14; // [rsp+20h] [rbp-28h] BYREF
  UNICODE_STRING v15; // [rsp+30h] [rbp-18h] BYREF

  v3 = a1 + 376;
  v5 = *(_QWORD *)(a1 + 376);
  if ( !v5 || (v8 = *(_QWORD *)(a1 + 64)) == 0 )
  {
    if ( *(_QWORD *)(a1 + 64) )
    {
      if ( !v5 )
      {
        *a3 = a1 + 64;
        goto LABEL_17;
      }
    }
    else if ( !v5 )
    {
      return 2147483674LL;
    }
    *a3 = v3;
    goto LABEL_6;
  }
  v14.Buffer = (PWCH)(v5 + 24);
  v14.Length = *(_WORD *)(v5 + 20);
  v15.Buffer = (PWCH)(v8 + 24);
  v15.Length = *(_WORD *)(v8 + 20);
  v9 = a2 * RtlCompareUnicodeString(&v15, &v14, 1u);
  if ( v9 >= 0 )
  {
    if ( v9 > 0 )
    {
      *a3 = v3;
LABEL_6:
      *(_DWORD *)(a1 + 24) &= ~2u;
      *(_DWORD *)(a1 + 24) |= 4u;
      goto LABEL_7;
    }
    v13 = *(_DWORD *)(a1 + 388);
    if ( v13 || a2 >= 0 )
      *(_DWORD *)(a1 + 388) = a2 + v13;
    else
      *(_DWORD *)(a1 + 392) = 1;
    EnumSubtreeStateClear(v3);
  }
  *a3 = a1 + 64;
LABEL_17:
  *(_DWORD *)(a1 + 24) &= ~4u;
  *(_DWORD *)(a1 + 24) |= 2u;
LABEL_7:
  v10 = *a3;
  v11 = *(_DWORD *)(*a3 + 12);
  if ( v11 || a2 >= 0 )
    *(_DWORD *)(v10 + 12) = a2 + v11;
  else
    *(_DWORD *)(v10 + 16) = 1;
  return 0LL;
}
