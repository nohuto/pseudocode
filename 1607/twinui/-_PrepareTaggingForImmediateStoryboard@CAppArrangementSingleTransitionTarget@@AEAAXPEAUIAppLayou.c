/*
 * XREFs of ?_PrepareTaggingForImmediateStoryboard@CAppArrangementSingleTransitionTarget@@AEAAXPEAUIAppLayoutOperationItem@@PEAUITemporaryAppVisual@@@Z @ 0x18001F640
 * Callers:
 *     ?PrepareTaggingInfoForApp@CAppArrangementSingleTransitionTarget@@UEAAJPEAUIAppLayoutOperationItem@@PEAUITemporaryAppVisual@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x18001F790 (-PrepareTaggingInfoForApp@CAppArrangementSingleTransitionTarget@@UEAAJPEAUIAppLayoutOperationIte.c)
 * Callees:
 *     ?_GetDwmTargetFlag@CAppTransitionTargetBase@@IEAAKQEAUHWND__@@_NK@Z @ 0x18001E0E0 (-_GetDwmTargetFlag@CAppTransitionTargetBase@@IEAAKQEAUHWND__@@_NK@Z.c)
 *     ?_IsDragVisual@CAppArrangementSingleTransitionTarget@@AEBA_NXZ @ 0x18001FA60 (-_IsDragVisual@CAppArrangementSingleTransitionTarget@@AEBA_NXZ.c)
 *     ?MatchRectAspectRatio@@YAXPEAUtagRECT@@PEBU1@@Z @ 0x180021D74 (-MatchRectAspectRatio@@YAXPEAUtagRECT@@PEBU1@@Z.c)
 *     ?IsBiDiLocale@@YAHK@Z @ 0x1800CE8C0 (-IsBiDiLocale@@YAHK@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??8Geometry@@YA_NAEBUCRect@0@0@Z @ 0x18013D308 (--8Geometry@@YA_NAEBUCRect@0@0@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     GetThreadUILanguage_0 @ 0x1801CEAD2 (GetThreadUILanguage_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     s_ComputeDragVisualDestinationRect @ 0x1802B9328 (s_ComputeDragVisualDestinationRect.c)
 *     s_GetAlignedRectsForApp @ 0x1802B93A4 (s_GetAlignedRectsForApp.c)
 */

void __fastcall CAppArrangementSingleTransitionTarget::_PrepareTaggingForImmediateStoryboard(
        CAppArrangementSingleTransitionTarget *this,
        struct IAppLayoutOperationItem *a2,
        struct ITemporaryAppVisual *a3)
{
  int v6; // eax
  bool v7; // zf
  struct tagRECT v8; // xmm0
  int *v9; // r15
  int v10; // r13d
  unsigned int v11; // esi
  struct tagRECT *v12; // r14
  int v13; // eax
  int v14; // ecx
  int v15; // eax
  __int64 v16; // rcx
  int v17; // eax
  __int128 v18; // xmm0
  struct tagRECT v19; // xmm1
  __int64 v20; // rax
  __int128 v21; // xmm1
  const struct tagRECT *v22; // rdx
  int v23; // edx
  struct tagRECT v24; // xmm0
  __int128 v25; // xmm1
  int v26; // eax
  char v27; // dl
  int *v28; // r12
  LANGID ThreadUILanguage_0; // ax
  bool v30; // al
  int v31; // eax
  char v32; // bl
  int v33; // eax
  __int64 v34; // rcx
  int v35; // eax
  struct tagRECT *v36; // r15
  HMONITOR v37; // r13
  HMONITOR v38; // rax
  struct tagRECT v39; // xmm0
  int v40; // r9d
  const struct tagRECT *v41; // rdx
  struct tagRECT v42; // xmm0
  int v43; // eax
  char v44; // [rsp+30h] [rbp-40h] BYREF
  char v45; // [rsp+31h] [rbp-3Fh] BYREF
  char v46; // [rsp+32h] [rbp-3Eh]
  struct tagRECT v47; // [rsp+40h] [rbp-30h] BYREF
  __int64 v48; // [rsp+50h] [rbp-20h] BYREF
  tagRECT rcDst; // [rsp+58h] [rbp-18h] BYREF

  v48 = 0LL;
  *(_QWORD *)&v47.left = a3;
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v48);
  if ( (*(int (__fastcall **)(struct IAppLayoutOperationItem *, GUID *, __int64 *))(*(_QWORD *)a2 + 32LL))(
         a2,
         &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea,
         &v48) >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(struct IAppLayoutOperationItem *))(*(_QWORD *)a2 + 96LL))(a2);
    v7 = a3 == 0LL;
    v8 = *(struct tagRECT *)((char *)this + 164);
    v9 = (int *)((char *)this + 64);
    v10 = v6;
    v11 = 696614912;
    v12 = (struct tagRECT *)((char *)this + 80);
    *((struct tagRECT *)this + 4) = v8;
    if ( !v7 )
      v8 = *(struct tagRECT *)((char *)this + 228);
    v13 = *v9;
    v14 = -*((_DWORD *)this + 17);
    *v12 = v8;
    *((_DWORD *)this + 19) += v14;
    v15 = -v13;
    *((_DWORD *)this + 17) += v14;
    *v9 += v15;
    *((_DWORD *)this + 18) += v15;
    MatchRectAspectRatio((struct tagRECT *)this + 4, (const struct tagRECT *)this + 5);
    if ( v10 != 7 )
    {
      switch ( v10 )
      {
        case 10:
          v17 = 84;
          goto LABEL_7;
        case 8:
          v32 = 1;
          v33 = 72;
          break;
        case 9:
          v32 = 0;
          v33 = 73;
          break;
        case 2:
          v17 = 45;
LABEL_7:
          v18 = *(_OWORD *)v9;
          *((_DWORD *)this + 8) = v17;
          v19 = *v12;
          v20 = *((_QWORD *)this + 34);
          *((_OWORD *)this + 6) = v18;
          *((struct tagRECT *)this + 7) = v19;
          if ( v20 )
          {
            *((_QWORD *)this + 7) = v20;
            *((_DWORD *)this + 10) = 0x4000;
          }
          goto LABEL_9;
        default:
          if ( *((_DWORD *)this + 66) == 6 )
          {
            v21 = *(_OWORD *)((char *)this + 180);
            v22 = (const struct tagRECT *)((char *)this + 112);
            *((_DWORD *)this + 8) = 44;
            *((_OWORD *)this + 7) = v21;
LABEL_20:
            *((_OWORD *)this + 6) = *(_OWORD *)v9;
            MatchRectAspectRatio((struct tagRECT *)this + 6, v22);
            goto LABEL_9;
          }
          if ( CAppArrangementSingleTransitionTarget::_IsDragVisual(this)
            && (*(unsigned int (__fastcall **)(struct IAppLayoutOperationItem *))(*(_QWORD *)a2 + 88LL))(a2) )
          {
            *((_DWORD *)this + 8) = 35;
            s_ComputeDragVisualDestinationRect((char *)this + 180, (char *)this + 80, (char *)this + 112);
            v22 = (const struct tagRECT *)((char *)this + 112);
            goto LABEL_20;
          }
          if ( (*(unsigned int (__fastcall **)(struct IAppLayoutOperationItem *))(*(_QWORD *)a2 + 80LL))(a2)
            && (*(unsigned int (__fastcall **)(struct IAppLayoutOperationItem *))(*(_QWORD *)a2 + 88LL))(a2) )
          {
            if ( (unsigned __int8)Geometry::operator==((char *)this + 164, (char *)this + 180)
              || (v46 = 0, *(_QWORD *)&v47.left) )
            {
              v46 = 1;
            }
            v44 = 1;
            v45 = 1;
            s_GetAlignedRectsForApp(
              (_DWORD)this + 164,
              v23,
              (_DWORD)this + 96,
              (_DWORD)this + 112,
              (__int64)&v44,
              (__int64)&v45);
            if ( !v44 )
              v11 = 696549376;
            if ( !v45 )
              v11 &= ~0x8000u;
            if ( v46 )
            {
              v24 = (struct tagRECT)*((_OWORD *)this + 7);
              v25 = *((_OWORD *)this + 6);
              *((_DWORD *)this + 8) = 28;
              *v12 = v24;
              *(_OWORD *)v9 = v25;
              if ( (unsigned __int8)Geometry::operator==((char *)this + 164, (char *)this + 180) )
                v11 = v11 & 0xDFDFFFFF | 0x200000;
            }
            else
            {
              *((_DWORD *)this + 8) = 23;
            }
            goto LABEL_9;
          }
          if ( (*(unsigned int (__fastcall **)(struct IAppLayoutOperationItem *))(*(_QWORD *)a2 + 80LL))(a2)
            && !(*(unsigned int (__fastcall **)(struct IAppLayoutOperationItem *))(*(_QWORD *)a2 + 88LL))(a2) )
          {
            *(_QWORD *)&rcDst.left = 0LL;
            *(_QWORD *)&rcDst.right = 0LL;
            if ( *((_DWORD *)this + 66) == 1 && !IntersectRect(&rcDst, (const RECT *)this + 5, (const RECT *)this + 8) )
            {
              *((_DWORD *)this + 8) = 43;
              v11 = 671449088;
              SetRectEmpty((LPRECT)this + 4);
              SetRectEmpty((LPRECT)this + 5);
              SetRectEmpty((LPRECT)this + 6);
              SetRectEmpty((LPRECT)this + 7);
              goto LABEL_9;
            }
            if ( (unsigned int)(v10 - 3) <= 1 || (*((_BYTE *)this + 152) & 0x18) != 0 )
            {
              v27 = 1;
              if ( (*((_DWORD *)this + 38) & 1) != 0 )
              {
                *((_DWORD *)this + 8) = 7;
                goto LABEL_48;
              }
              v26 = (2 * (*((_DWORD *)this + 38) & 4)) | 0x17;
            }
            else
            {
              v26 = 20;
              v27 = 0;
              if ( *((_DWORD *)this + 37) == 3 )
                v26 = 28;
            }
            *((_DWORD *)this + 8) = v26;
LABEL_48:
            v28 = (int *)((char *)this + 112);
            *((struct tagRECT *)this + 7) = *v12;
            if ( !v27 )
              goto LABEL_57;
            ThreadUILanguage_0 = GetThreadUILanguage_0();
            v30 = (unsigned int)IsBiDiLocale(ThreadUILanguage_0) != 0;
            if ( v10 != 3 )
            {
              if ( v10 == 4 )
                goto LABEL_55;
              v11 = 696516608;
            }
            if ( (unsigned int)(v10 - 3) <= 1 || !v30 )
            {
              v31 = v12->left + *((_DWORD *)this + 32) - *((_DWORD *)this + 22);
LABEL_56:
              *v28 = v31;
              *((_DWORD *)this + 30) = *v28 + *((_DWORD *)this + 22) - *((_DWORD *)this + 20);
LABEL_57:
              *((_OWORD *)this + 6) = *(_OWORD *)v9;
              MatchRectAspectRatio((struct tagRECT *)this + 6, (const struct tagRECT *)this + 7);
              if ( *((_DWORD *)this + 66) )
                v11 &= ~0x20000000u;
              goto LABEL_9;
            }
LABEL_55:
            v31 = *((_DWORD *)this + 34);
            goto LABEL_56;
          }
LABEL_9:
          *((_DWORD *)this + 9) = CAppTransitionTargetBase::_GetDwmTargetFlag(
                                    (CAppTransitionTargetBase *)v16,
                                    *((HWND *)this + 6),
                                    0,
                                    v11);
          goto LABEL_10;
      }
      v34 = *((_QWORD *)this + 6);
      *((_DWORD *)this + 8) = v33;
      v35 = 696614912;
      if ( v32 )
        v35 = 697663488;
      v11 = v35;
      if ( !(unsigned int)GetWindowMinimizeRect(v34, &rcDst) || IsRectEmpty(&rcDst) )
      {
        v43 = 4095;
        v16 = 71LL;
        if ( v10 == 8 )
          v43 = 71;
        *((_DWORD *)this + 8) = v43;
      }
      else
      {
        *((_OWORD *)this + 6) = *(_OWORD *)v9;
        v36 = (struct tagRECT *)((char *)this + 180);
        v37 = MonitorFromRect(&rcDst, 0);
        v38 = MonitorFromRect((LPCRECT)((char *)this + 180), 0);
        if ( v32 || v38 && v38 == v37 )
        {
          v40 = (int)(float)((float)(rcDst.right - rcDst.left) * 0.60000002);
          v41 = (const struct tagRECT *)((char *)this + 180);
          *(_QWORD *)&v47.left = 0LL;
          *(_QWORD *)&v47.right = 0LL;
          if ( v32 )
            v41 = (const struct tagRECT *)((char *)this + 164);
          v47.top = rcDst.top - v40 * (rcDst.bottom - rcDst.top) / (rcDst.right - rcDst.left);
          v47.left = (int)(float)((float)((float)(int)(float)((float)(rcDst.right - rcDst.left) * 0.60000002)
                                        * 0.30000001)
                                + (float)rcDst.left);
          v47.right = v47.left + v40;
          v47.bottom = rcDst.top;
          MatchRectAspectRatio(&v47, v41);
          v42 = v47;
          if ( !v32 )
          {
            *v12 = v47;
            v42 = *v36;
          }
          *((struct tagRECT *)this + 7) = v42;
        }
        else
        {
          v39 = *v36;
          *((_DWORD *)this + 8) = 74;
          *((struct tagRECT *)this + 7) = v39;
          *v12 = v39;
        }
      }
      goto LABEL_9;
    }
    v16 = 71LL;
    v11 = 697663488;
    *((_DWORD *)this + 8) = 71;
    goto LABEL_9;
  }
LABEL_10:
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v48);
}
