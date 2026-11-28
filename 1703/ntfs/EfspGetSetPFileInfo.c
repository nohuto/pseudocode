/*
 * XREFs of EfspGetSetPFileInfo @ 0x1C0213F64
 * Callers:
 *     EfspConstructNewPfileHeader @ 0x1C00521C8 (EfspConstructNewPfileHeader.c)
 *     EfsGetEfsStreamInfo @ 0x1C020FB80 (EfsGetEfsStreamInfo.c)
 *     EfsSetEfsStreamInfo @ 0x1C0210290 (EfsSetEfsStreamInfo.c)
 *     EfsReadEfsData @ 0x1C0212F20 (EfsReadEfsData.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall EfspGetSetPFileInfo(__int64 a1, unsigned int a2, int a3, char a4, __int64 a5, int a6)
{
  __int64 v6; // rsi
  unsigned int v7; // ebx
  unsigned int v10; // ecx
  unsigned int v12; // r8d
  unsigned int v13; // eax
  unsigned int v14; // edx
  _DWORD *v15; // rax
  int v16; // ecx
  __int64 v17; // rcx
  unsigned int v18; // edx
  unsigned int v19; // eax
  __int64 v20; // rdx

  v6 = *(unsigned int *)(a1 + 14);
  v7 = -1;
  v10 = -1;
  if ( (unsigned int)v6 < 0xFFFFFFEE )
    v10 = v6 + 18;
  v12 = (unsigned int)v6 >= 0xFFFFFFEE ? 0xC0000095 : 0;
  if ( (unsigned int)(v6 + 18) < 0x12 )
    return v12;
  v13 = v10 + 40;
  v14 = -1;
  if ( v10 + 40 >= v10 )
    v14 = v10 + 40;
  v12 = v13 < v10 ? 0xC0000095 : 0;
  if ( v13 < v10 )
    return v12;
  if ( a2 < v14 || *(_DWORD *)(v6 + a1 + 18) != 40 )
    return (unsigned int)-1073739509;
  switch ( a3 )
  {
    case 2:
      if ( a6 != 4 )
        return (unsigned int)-1073741820;
      v15 = (_DWORD *)a5;
      if ( !a4 )
      {
        *(_DWORD *)(v6 + a1 + 38) = *(_DWORD *)a5;
        return v12;
      }
      v16 = *(_DWORD *)(v6 + a1 + 38);
LABEL_15:
      *v15 = v16;
      return v12;
    case 3:
      if ( a6 != 8 )
        return (unsigned int)-1073741820;
      if ( a4 )
        *(_QWORD *)a5 = *(_QWORD *)(v6 + a1 + 42);
      else
        *(_QWORD *)(v6 + a1 + 42) = *(_QWORD *)a5;
      return v12;
    case 9:
      if ( a6 != 2 )
        return (unsigned int)-1073741820;
      if ( a4 )
        *(_WORD *)a5 = *(_WORD *)(v6 + a1 + 42) & 0x7FFF;
      else
        return (unsigned int)-1073741637;
      return v12;
  }
  if ( (unsigned int)(a3 - 4) > 2 )
  {
    if ( a3 == 7 )
    {
      if ( a6 != 8 )
        return (unsigned int)-1073741820;
      if ( a4 )
      {
        *(_DWORD *)a5 = *(_DWORD *)(v6 + a1 + 30) + 32;
        *(_DWORD *)(a5 + 4) = *(_DWORD *)(v6 + a1 + 50) + 32;
        return v12;
      }
    }
    else if ( a3 == 8 )
    {
      if ( a6 != 16 )
        return (unsigned int)-1073741820;
      if ( a4 )
      {
        *(_DWORD *)(a5 + 8) = *(_DWORD *)(v6 + a1 + 34);
        *(_QWORD *)a5 = a1 + *(unsigned int *)(v6 + a1 + 30);
        return v12;
      }
    }
    return (unsigned int)-1073741811;
  }
  v17 = *(unsigned int *)(v6 + a1 + 50);
  v18 = *(_DWORD *)(v6 + a1 + 54);
  v19 = v18 + v17;
  if ( v18 + (unsigned int)v17 >= (unsigned int)v17 )
    v7 = v18 + v17;
  v12 = v19 < (unsigned int)v17 ? 0xC0000095 : 0;
  if ( v19 < (unsigned int)v17 )
    return v12;
  if ( a2 < v7 || v18 < 0x20 )
    return (unsigned int)-1073739509;
  v20 = a1 + v17;
  if ( a3 == 4 )
  {
    if ( a6 != 16 )
      return (unsigned int)-1073741820;
    if ( a4 )
      *(_OWORD *)a5 = *(_OWORD *)(v20 + 16);
    else
      *(_OWORD *)(v20 + 16) = *(_OWORD *)a5;
  }
  else
  {
    if ( a3 == 5 )
    {
      if ( a6 != 4 )
        return (unsigned int)-1073741820;
      v15 = (_DWORD *)a5;
      if ( !a4 )
      {
        *(_DWORD *)(v20 + 4) = *(_DWORD *)a5;
        return v12;
      }
      v16 = *(_DWORD *)(v20 + 4);
      goto LABEL_15;
    }
    if ( a6 != 32 )
      return (unsigned int)-1073741820;
    if ( a4 )
    {
      *(_OWORD *)a5 = *(_OWORD *)v20;
      *(_OWORD *)(a5 + 16) = *(_OWORD *)(v20 + 16);
    }
    else
    {
      *(_OWORD *)v20 = *(_OWORD *)a5;
      *(_OWORD *)(v20 + 16) = *(_OWORD *)(a5 + 16);
    }
  }
  return v12;
}
