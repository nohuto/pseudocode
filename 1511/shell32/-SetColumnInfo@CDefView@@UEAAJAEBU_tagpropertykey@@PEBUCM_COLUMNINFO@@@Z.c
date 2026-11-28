/*
 * XREFs of ?SetColumnInfo@CDefView@@UEAAJAEBU_tagpropertykey@@PEBUCM_COLUMNINFO@@@Z @ 0x1802AF7B0
 * Callers:
 *     ?_SetTileViewProperties@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEBG@Z @ 0x1802BBA50 (-_SetTileViewProperties@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEBG@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CDefView::SetColumnInfo(
        CDefView *this,
        const struct _tagpropertykey *a2,
        const struct CM_COLUMNINFO *a3)
{
  __int128 v4; // xmm1
  int v6; // ebx
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm0
  WCHAR *v13; // r8
  __int64 v14; // rax
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  int v17; // esi
  __int64 (__fastcall ***v18)(_QWORD, GUID *, _QWORD *); // rdi
  __int64 v19; // rdi
  _QWORD v21[2]; // [rsp+20h] [rbp-108h] BYREF
  _OWORD v22[11]; // [rsp+30h] [rbp-F8h] BYREF
  __int64 v23; // [rsp+E0h] [rbp-48h]

  v4 = *(_OWORD *)&a3->uDefaultWidth;
  v22[0] = *(_OWORD *)&a3->cbSize;
  v6 = -2147024809;
  v7 = *(_OWORD *)&a3->wszName[4];
  v22[1] = v4;
  v8 = *(_OWORD *)&a3->wszName[12];
  v22[2] = v7;
  v9 = *(_OWORD *)&a3->wszName[20];
  v22[3] = v8;
  v10 = *(_OWORD *)&a3->wszName[28];
  v22[4] = v9;
  v11 = *(_OWORD *)&a3->wszName[36];
  v22[5] = v10;
  v22[6] = v11;
  v12 = *(_OWORD *)&a3->wszName[44];
  v13 = &a3->wszName[52];
  v22[7] = v12;
  v14 = *((_QWORD *)v13 + 6);
  v15 = *((_OWORD *)v13 + 1);
  v22[8] = *(_OWORD *)v13;
  v16 = *((_OWORD *)v13 + 2);
  v22[9] = v15;
  v22[10] = v16;
  v23 = v14;
  if ( LODWORD(v22[0]) == 184 )
  {
    v17 = 1;
    if ( (BYTE4(v22[0]) & 1) != 0 && HIDWORD(v22[0]) == -2 )
      DWORD1(v22[0]) &= ~1u;
    else
      v17 = 0;
    v18 = (__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *))*((_QWORD *)this + 161);
    v21[0] = 0LL;
    v6 = (**v18)(v18, &GUID_d8ec27bb_3f3b_4042_b10a_4acfd924d453, v21);
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(_QWORD, const struct _tagpropertykey *, _OWORD *))(*(_QWORD *)v21[0] + 24LL))(
             v21[0],
             a2,
             v22);
      if ( v6 >= 0 )
      {
        if ( v17 )
        {
          v19 = *((_QWORD *)this + 150);
          if ( v19 )
            v6 = (*(__int64 (__fastcall **)(_QWORD, const struct _tagpropertykey *, _QWORD))(*(_QWORD *)v19 + 288LL))(
                   *((_QWORD *)this + 150),
                   a2,
                   0LL);
        }
      }
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(v21);
  }
  return (unsigned int)v6;
}
