/*
 * XREFs of NullTerminateRegSzString @ 0x18005EB28
 * Callers:
 *     ?ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z @ 0x18003AC30 (-ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z.c)
 *     RegGetValueW @ 0x18003E960 (RegGetValueW.c)
 *     FixRegData @ 0x18005E698 (FixRegData.c)
 *     NullTerminateRegExpandSzString @ 0x18005E76C (NullTerminateRegExpandSzString.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NullTerminateRegSzString(__int64 a1, unsigned int *a2, unsigned int a3, unsigned int a4, char a5)
{
  int v5; // r10d
  unsigned int v6; // edi
  unsigned int v7; // eax
  unsigned int v8; // eax

  v5 = 0;
  v6 = 2 - (a5 != 0);
  if ( a4 )
  {
    if ( a4 != 234 )
      return a4;
    goto LABEL_10;
  }
  if ( !a1 )
  {
LABEL_10:
    *a2 += v6;
    return a4;
  }
  v7 = *a2 / v6;
  if ( a5 )
  {
    if ( v7 && !*(_BYTE *)(v7 - 1 + a1) )
      goto LABEL_6;
LABEL_13:
    if ( v7 + 1 > a3 / v6 || v7 + 1 < v7 )
    {
      a4 = 234;
    }
    else if ( a5 )
    {
      *(_BYTE *)(v7 + a1) = 0;
    }
    else
    {
      *(_WORD *)(a1 + 2LL * v7) = 0;
    }
    v5 = 1;
    goto LABEL_6;
  }
  if ( !v7 || *(_WORD *)(a1 + 2LL * (v7 - 1)) )
    goto LABEL_13;
LABEL_6:
  v8 = v6 * (v5 + v7);
  if ( *a2 > v8 )
    v8 = *a2;
  *a2 = v8;
  return a4;
}
