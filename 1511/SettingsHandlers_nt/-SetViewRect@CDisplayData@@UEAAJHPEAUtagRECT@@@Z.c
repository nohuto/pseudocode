/*
 * XREFs of ?SetViewRect@CDisplayData@@UEAAJHPEAUtagRECT@@@Z @ 0x1800D6730
 * Callers:
 *     <none>
 * Callees:
 *     ?TestViewLocationChange@CDisplayData@@QEAAJHPEBUtagRECT@@PEAPEAU2@1PEAH@Z @ 0x1800D7080 (-TestViewLocationChange@CDisplayData@@QEAAJHPEBUtagRECT@@PEAPEAU2@1PEAH@Z.c)
 *     ?_FireEvent@CDisplayData@@AEAAXPEAUDISPLAYSETTINGEVENTARGS@@@Z @ 0x1800D8C9C (-_FireEvent@CDisplayData@@AEAAXPEAUDISPLAYSETTINGEVENTARGS@@@Z.c)
 *     ?_IsViewActive@CDisplayData@@AEAA_NH_N@Z @ 0x1800DA1E4 (-_IsViewActive@CDisplayData@@AEAA_NH_N@Z.c)
 *     ?_SetViewPosition@CDisplayData@@AEAAJHPEBUtagPOINT@@@Z @ 0x1800DAE9C (-_SetViewPosition@CDisplayData@@AEAAJHPEBUtagPOINT@@@Z.c)
 *     ?_SetViewRect@CDisplayData@@AEAAJHPEBUtagRECT@@@Z @ 0x1800DAF64 (-_SetViewRect@CDisplayData@@AEAAJHPEBUtagRECT@@@Z.c)
 */

__int64 __fastcall CDisplayData::SetViewRect(CDisplayData *this, int a2, struct tagRECT *a3)
{
  __int64 v3; // r15
  int v5; // r12d
  int v6; // r13d
  int v7; // ebx
  int v8; // esi
  RECT *v9; // r10
  int v10; // r11d
  int v11; // r9d
  int v12; // edi
  int v13; // ecx
  char *v14; // r15
  int v15; // edi
  int v16; // r15d
  bool v18; // [rsp+30h] [rbp-40h]
  int v19[3]; // [rsp+34h] [rbp-3Ch] BYREF
  HLOCAL hMem; // [rsp+40h] [rbp-30h] BYREF
  HLOCAL v21; // [rsp+48h] [rbp-28h] BYREF
  struct tagPOINT v22; // [rsp+50h] [rbp-20h]
  __int128 v23; // [rsp+58h] [rbp-18h] BYREF
  int v24; // [rsp+68h] [rbp-8h]
  int v25; // [rsp+6Ch] [rbp-4h]
  char v27; // [rsp+C8h] [rbp+58h]

  v3 = a2;
  v5 = 0x7FFFFFFF;
  v6 = -1;
  v7 = 0;
  v8 = CDisplayData::TestViewLocationChange(this, a2, a3, (struct tagRECT **)&hMem, (struct tagRECT **)&v21, v19);
  if ( v8 >= 0 )
  {
    v9 = (RECT *)hMem;
    v10 = *((_DWORD *)hMem + 4 * v3 + 3) - *((_DWORD *)hMem + 4 * v3 + 1);
    v11 = *((_DWORD *)hMem + 4 * v3 + 2) - *((_DWORD *)hMem + 4 * v3);
    v12 = *((_DWORD *)v21 + 4 * v3 + 3) - *((_DWORD *)v21 + 4 * v3 + 1);
    v13 = *((_DWORD *)v21 + 4 * v3 + 2) - *((_DWORD *)v21 + 4 * v3);
    v18 = v11 > v10 != v13 > v12;
    if ( v11 != v13 || (v27 = 0, v10 != v12) )
      v27 = 1;
    v14 = (char *)v21;
    v15 = 0;
    do
    {
      if ( v15 >= v19[0] )
        break;
      v22 = (struct tagPOINT)&v14[16 * v15];
      if ( !EqualRect(&v9[v15], *(const RECT **)&v22) && CDisplayData::_IsViewActive(this, v15, 0) )
      {
        v8 = CDisplayData::_SetViewRect(this, v15, *(const struct tagRECT **)&v22);
        if ( v15 < v5 )
          v5 = v15;
        if ( v15 > v6 )
          v6 = v15;
      }
      v9 = (RECT *)hMem;
      ++v15;
    }
    while ( v8 >= 0 );
    v16 = a2;
    if ( v8 < 0 )
    {
      v9 = (RECT *)hMem;
      v16 = a2;
    }
    LocalFree(v9);
    LocalFree(v21);
    if ( v8 >= 0 )
    {
      if ( v27 )
      {
        v7 = 512;
      }
      else if ( !v18 )
      {
LABEL_22:
        v23 = 0x10000000018uLL;
        v24 = v5;
        v25 = v6;
        CDisplayData::_FireEvent(this, (struct DISPLAYSETTINGEVENTARGS *)&v23);
        return (unsigned int)v8;
      }
      HIDWORD(v23) = 0;
      *(_QWORD *)((char *)&v23 + 4) = v7 | (v18 ? 0x1000 : 0);
      LODWORD(v23) = 24;
      v24 = v16;
      v25 = v16;
      CDisplayData::_FireEvent(this, (struct DISPLAYSETTINGEVENTARGS *)&v23);
      goto LABEL_22;
    }
  }
  return (unsigned int)v8;
}
