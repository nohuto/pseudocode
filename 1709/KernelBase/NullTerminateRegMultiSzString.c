/*
 * XREFs of NullTerminateRegMultiSzString @ 0x18006FC90
 * Callers:
 *     ?ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z @ 0x18003AC30 (-ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z.c)
 *     RegGetValueW @ 0x18003E960 (RegGetValueW.c)
 *     FixRegData @ 0x18005E698 (FixRegData.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NullTerminateRegMultiSzString(
        _BYTE *a1,
        unsigned int *a2,
        unsigned int a3,
        unsigned int a4,
        char a5)
{
  unsigned int v5; // r10d
  unsigned int v8; // edi
  unsigned int v9; // ebp
  unsigned int v10; // eax
  unsigned int v11; // r8d
  __int64 v12; // rax
  bool v13; // cf
  unsigned int v14; // ecx
  __int64 v15; // rdx
  unsigned int v16; // ecx
  bool v18; // zf
  bool v19; // zf

  v5 = 2;
  v8 = 2 - (a5 != 0);
  if ( a4 )
  {
    if ( a4 != 234 )
      return a4;
LABEL_20:
    *a2 += 2 * v8;
    return a4;
  }
  if ( !a1 )
    goto LABEL_20;
  v9 = a3 / v8;
  v10 = *a2 / v8;
  v11 = v10;
  if ( v10 < 2 )
  {
    if ( a5 )
    {
      if ( v10 != 1 )
        goto LABEL_8;
      v19 = *a1 == 0;
    }
    else
    {
      if ( v10 != 1 )
        goto LABEL_8;
      v19 = *(_WORD *)a1 == 0;
    }
    if ( v19 )
      v5 = 1;
    goto LABEL_8;
  }
  if ( a5 )
  {
    if ( a1[v10 - 2] )
    {
      v13 = a1[v10 - 1] != 0;
      goto LABEL_7;
    }
    v18 = a1[v10 - 1] == 0;
  }
  else
  {
    v18 = *(_WORD *)&a1[2 * v10 - 4] == 0;
    v12 = v10 - 1;
    if ( !v18 )
    {
      v13 = *(_WORD *)&a1[2 * v12] != 0;
LABEL_7:
      v5 = v13 + 1;
      goto LABEL_8;
    }
    v18 = *(_WORD *)&a1[2 * v12] == 0;
  }
  v5 = !v18;
LABEL_8:
  v14 = v5 + v11;
  if ( v5 + v11 > v9 || v14 < v11 )
  {
    a4 = 234;
  }
  else if ( v5 )
  {
    v15 = v5;
    do
    {
      if ( a5 )
        a1[v11] = 0;
      else
        *(_WORD *)&a1[2 * v11] = 0;
      ++v11;
      --v15;
    }
    while ( v15 );
  }
  v16 = v8 * v14;
  if ( *a2 > v16 )
    v16 = *a2;
  *a2 = v16;
  return a4;
}
