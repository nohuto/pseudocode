/*
 * XREFs of ?_TestDisplaceDirection@CAdjacentDisplacementHandler@@AEAA?AUDisplaceResult@1@UCRect@Geometry@@W4DISPLACEMENT_DIRECTION@@AEBU34@@Z @ 0x1805C4914
 * Callers:
 *     ?DisplaceItemsFromRect@CAdjacentDisplacementHandler@@UEAAJAEBUCRect@Geometry@@0@Z @ 0x1805C4270 (-DisplaceItemsFromRect@CAdjacentDisplacementHandler@@UEAAJAEBUCRect@Geometry@@0@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??1?$CSet@U_GUID@@@@QEAA@XZ @ 0x1805BE374 (--1-$CSet@U_GUID@@@@QEAA@XZ.c)
 *     ?Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z @ 0x1805C4248 (-Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z.c)
 *     ?_GetAdjacentRect@CBaseDisplacementHandler@@IEBA?AUCRect@Geometry@@AEAU23@0W4DISPLACEMENT_DIRECTION@@@Z @ 0x1805C4828 (-_GetAdjacentRect@CBaseDisplacementHandler@@IEBA-AUCRect@Geometry@@AEAU23@0W4DISPLACEMENT_DIRECT.c)
 *     ?_IgnoreTiles@CAdjacentDisplacementHandler@@AEAAJAEAV?$CSet@U_GUID@@@@@Z @ 0x1805C48A4 (-_IgnoreTiles@CAdjacentDisplacementHandler@@AEAAJAEAV-$CSet@U_GUID@@@@@Z.c)
 *     ?_StopIgnoringTiles@CAdjacentDisplacementHandler@@AEAAXAEAV?$CSet@U_GUID@@@@@Z @ 0x1805C48E8 (-_StopIgnoringTiles@CAdjacentDisplacementHandler@@AEAAXAEAV-$CSet@U_GUID@@@@@Z.c)
 */

__int64 __fastcall CAdjacentDisplacementHandler::_TestDisplaceDirection(
        __int64 a1,
        __int64 a2,
        Geometry::CRect *a3,
        BOOL a4,
        struct tagPOINT a5)
{
  _OWORD *v5; // r13
  __int64 v9; // rdi
  __int128 v10; // xmm0
  int v11; // esi
  __int64 v12; // rcx
  bool v13; // cc
  __int128 v14; // xmm0
  __int128 *v15; // rax
  __int64 *v16; // rdi
  __int128 v17; // xmm1
  __int64 v18; // rax
  int *v19; // rax
  __int64 *v20; // rdi
  int v21; // ecx
  __int64 v22; // rax
  int v23; // eax
  unsigned int v24; // r8d
  Geometry::CRect *v25; // rcx
  LONG v26; // r9d
  signed int v27; // r8d
  signed int v28; // eax
  __int64 *v29; // rdi
  __int64 v30; // rax
  bool v31; // al
  struct tagPOINT v33[2]; // [rsp+30h] [rbp-50h] BYREF
  unsigned int *v34; // [rsp+40h] [rbp-40h] BYREF
  BOOL v35[2]; // [rsp+48h] [rbp-38h] BYREF
  __int128 v36; // [rsp+50h] [rbp-30h] BYREF
  __int128 v37; // [rsp+60h] [rbp-20h] BYREF

  v5 = (_OWORD *)(a2 + 16);
  v33[0] = a5;
  v35[0] = a4;
  *(_QWORD *)(a2 + 4) = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 0LL;
  *(_BYTE *)a2 = 0;
  v9 = *(_QWORD *)(a1 + 16);
  v10 = *(_OWORD *)a3;
  v34 = 0LL;
  v36 = v10;
  v11 = (*(__int64 (__fastcall **)(__int64, __int128 *, unsigned int **))(*(_QWORD *)v9 + 96LL))(v9, &v36, &v34);
  v37 = 0LL;
  if ( v11 >= 0 )
    v11 = (*(__int64 (__fastcall **)(_QWORD, unsigned int **, __int128 *))(**(_QWORD **)(a1 + 16) + 120LL))(
            *(_QWORD *)(a1 + 16),
            &v34,
            &v37);
  v12 = v35[0];
  if ( v35[0] )
  {
    v12 = (unsigned int)(v35[0] - 1);
    if ( v35[0] )
    {
      v13 = SDWORD1(v37) < *((_DWORD *)a3 + 1);
LABEL_8:
      if ( v13 )
        goto LABEL_40;
      goto LABEL_9;
    }
    v12 = (unsigned int)(v35[0] - 2);
    if ( v35[0] != 2 )
    {
      if ( v35[0] == 3 )
      {
        v13 = (int)v37 < *(_DWORD *)a3;
        goto LABEL_8;
      }
LABEL_15:
      if ( v11 < 0 )
        goto LABEL_40;
      goto LABEL_16;
    }
    if ( SDWORD2(v37) > *((_DWORD *)a3 + 2) )
      goto LABEL_40;
  }
  else if ( SHIDWORD(v37) > *((_DWORD *)a3 + 3) )
  {
    v11 = -2147467259;
    goto LABEL_15;
  }
LABEL_9:
  v11 = 0;
LABEL_16:
  v14 = *(_OWORD *)CBaseDisplacementHandler::_GetAdjacentRect(v12, (__int64)&v36, a3, &v37, v35[0]);
  v15 = (__int128 *)v33[0];
  *v5 = v14;
  v16 = *(__int64 **)(a1 + 16);
  v17 = *v15;
  v18 = *v16;
  v36 = v17;
  LODWORD(v36) = 0;
  v19 = (int *)(*(__int64 (__fastcall **)(__int64 *))(v18 + 48))(v16);
  v20 = *(__int64 **)(a1 + 16);
  v21 = *v19;
  *(_QWORD *)v35 = 0LL;
  v22 = *v20;
  DWORD2(v36) = v21;
  *(_OWORD *)&v33[0].x = v36;
  v23 = (*(__int64 (__fastcall **)(__int64 *, struct tagPOINT *, BOOL *))(v22 + 96))(v20, v33, v35);
  v24 = 1;
  if ( v23 < 0
    || *(_QWORD *)v35 && **(_DWORD **)v35
    || (v33[0] = *(struct tagPOINT *)v5, !Geometry::CRect::Contains((Geometry::CRect *)&v36, v33))
    || (v33[0].x = *(_DWORD *)(a2 + 24) - v24,
        v33[0].y = *(_DWORD *)(a2 + 28) - v24,
        !Geometry::CRect::Contains((Geometry::CRect *)&v36, v33)) )
  {
    if ( (*(_BYTE *)(a1 + 72) & 2) != 0 && v34 && *v34 > v24 )
    {
      v33[0] = (struct tagPOINT)v37;
      if ( Geometry::CRect::Contains(a3, v33)
        && (v33[0].x = DWORD2(v37) - 1, v33[0].y = HIDWORD(v37) - 1, Geometry::CRect::Contains(v25, v33)) )
      {
        v11 = 0;
      }
      else
      {
        v11 = -2147467259;
      }
    }
  }
  CSet<_GUID>::~CSet<_GUID>((void **)v35);
  if ( v11 >= 0 && (int)CAdjacentDisplacementHandler::_IgnoreTiles(a1, (__int64 *)&v34) >= 0 )
  {
    v26 = *(_DWORD *)(a2 + 20) - DWORD1(v37);
    v33[0].x = *(_DWORD *)v5 - v37;
    v33[0].y = v26;
    v27 = abs32(v26);
    v28 = abs32(v33[0].x);
    if ( v28 > v27 )
      v27 = v28;
    *(struct tagPOINT *)(a2 + 4) = v33[0];
    *(_DWORD *)(a2 + 12) = v27;
    v31 = (*(unsigned __int8 (__fastcall **)(_QWORD, _OWORD *))(**(_QWORD **)(a1 + 16) + 64LL))(
            *(_QWORD *)(a1 + 16),
            v5)
       && (v29 = *(__int64 **)(a1 + 16),
           v30 = *v29,
           v36 = *v5,
           (*(unsigned __int8 (__fastcall **)(__int64 *, __int128 *))(v30 + 88))(v29, &v36))
       && (*(int *)v5 >= 0 && *(int *)(a2 + 20) >= 0 || (*(_BYTE *)(a1 + 72) & 4) != 0);
    *(_BYTE *)a2 = v31;
  }
LABEL_40:
  CAdjacentDisplacementHandler::_StopIgnoringTiles(a1, (__int64 *)&v34);
  CSet<_GUID>::~CSet<_GUID>((void **)&v34);
  return a2;
}
