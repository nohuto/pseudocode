/*
 * XREFs of ?_InsertViewProp@@YAHPEAUtagVIEWPROP@@PEBU1@HH_N@Z @ 0x1800DF05C
 * Callers:
 *     ?EnumViewProps@CDisplayData@@UEAAJHW4tagENUMVIEWPROPFLAG@@PEAPEAUtagVIEWPROP@@PEAH@Z @ 0x1800D88C0 (-EnumViewProps@CDisplayData@@UEAAJHW4tagENUMVIEWPROPFLAG@@PEAPEAUtagVIEWPROP@@PEAH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _InsertViewProp(struct tagVIEWPROP *a1, const struct tagVIEWPROP *a2, int a3, __int64 a4, bool a5)
{
  int v6; // r9d
  __int64 v8; // rax
  struct tagVIEWPROP *v9; // r10
  __int64 v10; // rdx
  char *v11; // r8
  int v12; // eax
  __int64 v13; // rdx
  int v14; // ecx

  v6 = 0;
  if ( a3 <= 0 )
    goto LABEL_11;
  v8 = 0LL;
  v9 = a1;
  while ( v8 < 100 )
  {
    if ( *(_DWORD *)v9 == *(_DWORD *)a2 )
    {
      if ( a5 )
        v6 = -1;
      break;
    }
    if ( *(_DWORD *)v9 <= *(_DWORD *)a2 )
    {
      ++v6;
      ++v8;
      v9 = (struct tagVIEWPROP *)((char *)v9 + 20);
      if ( v6 < a3 )
        continue;
    }
    break;
  }
  if ( v6 != -1 )
  {
LABEL_11:
    if ( a3 < 100 )
    {
      if ( v6 < a3 && a3 >= (__int64)v6 )
      {
        v10 = a3 - (__int64)v6 + 1;
        v11 = (char *)a1 + 20 * a3;
        do
        {
          v12 = *((_DWORD *)v11 - 1);
          *(_OWORD *)v11 = *(_OWORD *)(v11 - 20);
          *((_DWORD *)v11 + 4) = v12;
          v11 -= 20;
          --v10;
        }
        while ( v10 );
      }
      v13 = 5LL * v6;
      v14 = *((_DWORD *)a2 + 4);
      *(_OWORD *)((char *)a1 + 4 * v13) = *(_OWORD *)a2;
      *((_DWORD *)a1 + v13 + 4) = v14;
    }
    else
    {
      return (unsigned int)-1;
    }
  }
  return (unsigned int)v6;
}
