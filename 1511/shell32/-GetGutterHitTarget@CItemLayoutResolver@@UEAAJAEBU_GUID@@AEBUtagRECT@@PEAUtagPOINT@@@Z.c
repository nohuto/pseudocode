/*
 * XREFs of ?GetGutterHitTarget@CItemLayoutResolver@@UEAAJAEBU_GUID@@AEBUtagRECT@@PEAUtagPOINT@@@Z @ 0x1805C15D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??1?$CSet@U_GUID@@@@QEAA@XZ @ 0x1805BE374 (--1-$CSet@U_GUID@@@@QEAA@XZ.c)
 *     ??$As@UICommittedCellArrayManager@@@?$ComPtr@UICellArrayManager@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UICommittedCellArrayManager@@@WRL@Microsoft@@@Details@12@@Z @ 0x1805C0340 (--$As@UICommittedCellArrayManager@@@-$ComPtr@UICellArrayManager@@@WRL@Microsoft@@QEBAJV-$ComPtrR.c)
 *     ??$Enumerate@U_GUID@@_NV_lambda_751317bb37052262685cc4d24e443edf_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@U_GUID@@_NV?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_751317bb37052262685cc4d24e443edf_@@@Z @ 0x1805C0440 (--$Enumerate@U_GUID@@_NV_lambda_751317bb37052262685cc4d24e443edf_@@@SimpleHashTableHelpers@@YA_N.c)
 *     ??$Enumerate@V_lambda_868ac7eec56ae602bca281a95ce6d6ca_@@@?$CSet@U_GUID@@@@QEBA_NV_lambda_868ac7eec56ae602bca281a95ce6d6ca_@@@Z @ 0x1805C0550 (--$Enumerate@V_lambda_868ac7eec56ae602bca281a95ce6d6ca_@@@-$CSet@U_GUID@@@@QEBA_NV_lambda_868ac7.c)
 *     ??1AutoIgnoredItem@@QEAA@XZ @ 0x1805CABE0 (--1AutoIgnoredItem@@QEAA@XZ.c)
 *     ?SetIgnoredItem@AutoIgnoredItem@@QEAAJPEAUICellArrayManager@@AEBU_GUID@@W4AutoIgnoredItemArray@@@Z @ 0x1805CBE50 (-SetIgnoredItem@AutoIgnoredItem@@QEAAJPEAUICellArrayManager@@AEBU_GUID@@W4AutoIgnoredItemArray@@.c)
 */

__int64 __fastcall CItemLayoutResolver::GetGutterHitTarget(
        CItemLayoutResolver *this,
        const struct _GUID *a2,
        const struct tagRECT *a3,
        struct tagPOINT *a4)
{
  _QWORD *v4; // rbx
  __int64 v7; // rdx
  LONG left; // r13d
  LONG top; // r12d
  int v11; // eax
  unsigned int v12; // ebx
  int v13; // eax
  LONG v14; // eax
  LONG v15; // r15d
  int v16; // eax
  LONG v17; // ecx
  unsigned int v18; // edx
  float v19; // xmm1_4
  float v20; // xmm0_4
  int v21; // edx
  LONG y; // ecx
  int v23; // eax
  int v24; // eax
  LONG v25; // r10d
  LONG x; // ecx
  int v27; // r9d
  int v28; // edx
  int v29; // r8d
  int v30; // eax
  char v32; // [rsp+20h] [rbp-E0h] BYREF
  struct tagPOINT v33; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v34; // [rsp+30h] [rbp-D0h] BYREF
  _DWORD *v35; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v36; // [rsp+40h] [rbp-C0h] BYREF
  int v37; // [rsp+44h] [rbp-BCh] BYREF
  _DWORD *v38; // [rsp+48h] [rbp-B8h] BYREF
  void *v39[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v40; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int *v41; // [rsp+70h] [rbp-90h]
  __int128 v42; // [rsp+80h] [rbp-80h] BYREF
  unsigned int *v43; // [rsp+90h] [rbp-70h]
  void *v44; // [rsp+A0h] [rbp-60h] BYREF
  LONG right; // [rsp+A8h] [rbp-58h]
  LONG bottom; // [rsp+ACh] [rbp-54h]
  LONG v47; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v48; // [rsp+B4h] [rbp-4Ch]
  int v49; // [rsp+BCh] [rbp-44h]
  _DWORD v50[4]; // [rsp+C0h] [rbp-40h] BYREF
  int v51; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v52; // [rsp+D8h] [rbp-28h]
  __int128 v53; // [rsp+E0h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  v4 = (_QWORD *)((char *)this + 24);
  v47 = 0;
  v48 = 0LL;
  v49 = 0;
  v51 = 0;
  v7 = *((_QWORD *)this + 3);
  v53 = 0u;
  v52 = 0LL;
  AutoIgnoredItem::SetIgnoredItem(&v51, v7, a2);
  left = a3->left;
  top = a3->top;
  v33.x = a3->left;
  v33.y = top;
  v34 = 0LL;
  v11 = Microsoft::WRL::ComPtr<ICellArrayManager>::As<ICommittedCellArrayManager>(v4, &v34);
  v12 = v11;
  if ( v11 >= 0 )
  {
    v44 = *(void **)&a3->left;
    right = a3->right;
    bottom = a3->bottom;
    v39[0] = 0LL;
    v13 = (*(__int64 (__fastcall **)(__int64, void **, void **))(*(_QWORD *)v34 + 40LL))(v34, &v44, v39);
    v12 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x19B,
        (__int64)"shell\\shellcore\\sharedstartlayout\\lib\\itemlayoutresolver.cpp",
        (const char *)(unsigned int)v13);
LABEL_37:
      CSet<_GUID>::~CSet<_GUID>(v39);
      goto LABEL_38;
    }
    if ( !v39[0] || !*(_DWORD *)v39[0] )
    {
      v12 = 0;
      *a4 = v33;
      goto LABEL_37;
    }
    v14 = a3->left;
    v15 = a3->top;
    v38 = 0LL;
    v50[0] = v14;
    v50[2] = a3->right;
    v50[3] = v15 + 1;
    v50[1] = v15;
    v16 = (*(__int64 (__fastcall **)(__int64, _DWORD *, _DWORD **))(*(_QWORD *)v34 + 40LL))(v34, v50, &v38);
    v12 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x1A6,
        (__int64)"shell\\shellcore\\sharedstartlayout\\lib\\itemlayoutresolver.cpp",
        (const char *)(unsigned int)v16);
LABEL_35:
      CSet<_GUID>::~CSet<_GUID>((void **)&v38);
      goto LABEL_37;
    }
    if ( !v38 || !*v38 )
    {
      *a4 = v33;
      goto LABEL_34;
    }
    v37 = 0x7FFFFFFF;
    *(_QWORD *)&v40 = &v34;
    v36 = 0x80000000;
    *((_QWORD *)&v40 + 1) = &v37;
    v41 = &v36;
    v43 = &v36;
    v42 = v40;
    CSet<_GUID>::Enumerate<_lambda_868ac7eec56ae602bca281a95ce6d6ca_>((__int64 *)&v38, &v42);
    v17 = v37;
    a4->x = left;
    if ( v15 != v17 )
    {
      v18 = v36;
      v19 = (float)(v15 - v17);
      v20 = (float)(int)(v36 - v17) * 0.5;
      if ( v20 <= v19 )
      {
        if ( v19 > v20 )
        {
          a4->y = v36 + 1;
LABEL_34:
          v12 = 0;
          goto LABEL_35;
        }
        if ( a3->bottom - a3->top != 1 )
        {
          a4->y = v36 + 1;
          if ( v18 + 1 != top )
          {
            while ( 1 )
            {
              v21 = a4->x - a3->left + a3->right;
              LODWORD(v44) = a4->x;
              y = a4->y;
              v23 = 1;
              right = v21;
              if ( y > top )
                v23 = -1;
              v35 = 0LL;
              HIDWORD(v44) = v23 + y;
              bottom = v23 + y + 1;
              v24 = (*(__int64 (__fastcall **)(__int64, void **, _DWORD **))(*(_QWORD *)v34 + 40LL))(v34, &v44, &v35);
              v12 = v24;
              if ( v24 < 0 )
                break;
              if ( v35 && *v35 )
              {
                v25 = a3->top;
                x = a4->x;
                v27 = a4->y - v25;
                v28 = a4->x - a3->left + a3->right;
                v29 = v27 + a3->bottom;
                v33 = 0LL;
                v47 = x;
                HIDWORD(v48) = v28;
                v49 = v29;
                LODWORD(v48) = v27 + v25;
                v30 = (*(__int64 (__fastcall **)(__int64, LONG *, struct tagPOINT *))(*(_QWORD *)v34 + 40LL))(
                        v34,
                        &v47,
                        &v33);
                v12 = v30;
                if ( v30 < 0 )
                {
                  wil::details::in1diag3::Return_HrPreRelease(
                    retaddr,
                    (void *)0x1E5,
                    (__int64)"shell\\shellcore\\sharedstartlayout\\lib\\itemlayoutresolver.cpp",
                    (const char *)(unsigned int)v30);
                  CSet<_GUID>::~CSet<_GUID>((void **)&v33);
                  goto LABEL_32;
                }
                *(_QWORD *)&v42 = &v33;
                *((_QWORD *)&v42 + 1) = &v32;
                v32 = 0;
                if ( v35 )
                {
                  v40 = v42;
                  SimpleHashTableHelpers::Enumerate<_GUID,bool,_lambda_751317bb37052262685cc4d24e443edf_>(
                    (__int64)v35,
                    (__int64)&v40);
                  if ( v32 )
                  {
                    CSet<_GUID>::~CSet<_GUID>((void **)&v33);
                    CSet<_GUID>::~CSet<_GUID>((void **)&v35);
                    goto LABEL_34;
                  }
                }
                CSet<_GUID>::~CSet<_GUID>((void **)&v33);
              }
              v39[1] = v44;
              *a4 = (struct tagPOINT)v44;
              CSet<_GUID>::~CSet<_GUID>((void **)&v35);
              if ( a4->y == top )
                goto LABEL_34;
            }
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)0x1DD,
              (__int64)"shell\\shellcore\\sharedstartlayout\\lib\\itemlayoutresolver.cpp",
              (const char *)(unsigned int)v24);
LABEL_32:
            CSet<_GUID>::~CSet<_GUID>((void **)&v35);
            goto LABEL_35;
          }
          goto LABEL_34;
        }
      }
    }
    a4->y = v17;
    goto LABEL_34;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x198,
    (__int64)"shell\\shellcore\\sharedstartlayout\\lib\\itemlayoutresolver.cpp",
    (const char *)(unsigned int)v11);
LABEL_38:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v34);
  AutoIgnoredItem::~AutoIgnoredItem((AutoIgnoredItem *)&v51);
  return v12;
}
