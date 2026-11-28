/*
 * XREFs of EfspGetSetEfsInfo @ 0x1C01F100C
 * Callers:
 *     EfsGetEfsStreamInfo @ 0x1C01ED960 (EfsGetEfsStreamInfo.c)
 *     EfsSetEfsStreamInfo @ 0x1C01EDE70 (EfsSetEfsStreamInfo.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall EfspGetSetEfsInfo(int *a1, unsigned int a2, int a3, char a4, int *a5, int a6)
{
  unsigned int v6; // r10d
  _DWORD *v7; // rax
  int v8; // ecx
  __int16 v9; // cx
  int v10; // ecx

  v6 = 0;
  if ( a2 < 0x20 )
    return (unsigned int)-1073739509;
  switch ( a3 )
  {
    case 2:
      if ( a6 != 4 )
        return (unsigned int)-1073741820;
      v7 = a5;
      if ( !a4 )
      {
        *a1 = *a5;
        return v6;
      }
      v8 = *a1;
LABEL_8:
      *v7 = v8;
      return v6;
    case 3:
      if ( a6 != 8 )
        return (unsigned int)-1073741820;
      if ( !a4 )
      {
        *((_WORD *)a1 + 6) = *(_WORD *)a5 | 0x8000;
        return v6;
      }
      return (unsigned int)-1073741637;
    case 9:
      if ( a6 != 2 )
        return (unsigned int)-1073741820;
      if ( a4 )
      {
        v9 = *((_WORD *)a1 + 6);
        if ( v9 < 0 )
        {
          *(_WORD *)a5 = v9 & 0x7FFF;
          return v6;
        }
      }
      return (unsigned int)-1073741637;
    case 4:
      if ( a6 != 16 )
        return (unsigned int)-1073741820;
      if ( a4 )
      {
        *(_OWORD *)a5 = *((_OWORD *)a1 + 1);
        return v6;
      }
      return (unsigned int)-1073741811;
    case 5:
      if ( a6 != 4 )
        return (unsigned int)-1073741820;
      v7 = a5;
      if ( !a4 )
      {
        a1[1] = *a5;
        return v6;
      }
      v8 = a1[1];
      goto LABEL_8;
    case 6:
      if ( a6 != 32 )
        return (unsigned int)-1073741820;
      if ( a4 )
      {
        *(_OWORD *)a5 = *(_OWORD *)a1;
        *((_OWORD *)a5 + 1) = *((_OWORD *)a1 + 1);
      }
      else
      {
        *(_OWORD *)a1 = *(_OWORD *)a5;
        *((_OWORD *)a1 + 1) = *((_OWORD *)a5 + 1);
      }
      break;
    case 7:
      if ( a6 != 8 )
        return (unsigned int)-1073741820;
      if ( a4 )
      {
        *a5 = 16;
        a5[1] = *a1;
        return v6;
      }
      return (unsigned int)-1073741811;
    default:
      v10 = -1073741811;
      if ( a3 == 8 )
        return (unsigned int)-1073741637;
      return (unsigned int)v10;
  }
  return v6;
}
