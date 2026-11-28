/*
 * XREFs of ?UpdateWorkAreaTask@@YAJW4ZBID@@PEAUIInternalImmersiveLayout@@@Z @ 0x1800E0F30
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_a49ac5157acf63bf849b2f222339e51f_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180194010 (-Run@-$CTaskWrapper@V_lambda_a49ac5157acf63bf849b2f222339e51f_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     Template_qdddddddd @ 0x1800E0E40 (Template_qdddddddd.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIBandIDArray@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800E12A0 (-Release@-$RuntimeClass@U-$InterfaceList@UIBandIDArray@@VNil@Details@WRL@Microsoft@@@Details@WRL.c)
 *     ?GetAt@CBandIDArray@@UEAAJHPEAW4ZBID@@@Z @ 0x1800E1370 (-GetAt@CBandIDArray@@UEAAJHPEAW4ZBID@@@Z.c)
 *     ?GetCount@CBandIDArray@@UEAAJPEAH@Z @ 0x1800E13A0 (-GetCount@CBandIDArray@@UEAAJPEAH@Z.c)
 *     ?GetBandWorkAreaAt@CLayoutManager@@UEAAJ_KPEAPEAUIBandWorkArea@@@Z @ 0x1800E27A0 (-GetBandWorkAreaAt@CLayoutManager@@UEAAJ_KPEAPEAUIBandWorkArea@@@Z.c)
 *     ?GetImmersiveShellWorkArea@CLayoutManager@@UEAAJPEAUtagRECT@@@Z @ 0x1800E2960 (-GetImmersiveShellWorkArea@CLayoutManager@@UEAAJPEAUtagRECT@@@Z.c)
 *     ?GetInnerWorkAreaForBand@CLayoutManager@@UEAAJKPEAUtagRECT@@@Z @ 0x1800E2990 (-GetInnerWorkAreaForBand@CLayoutManager@@UEAAJKPEAUtagRECT@@@Z.c)
 *     ?GetBandWorkAreaCount@CLayoutManager@@UEAA_KXZ @ 0x1800E2B30 (-GetBandWorkAreaCount@CLayoutManager@@UEAA_KXZ.c)
 *     ?NotifyListeners@CBandWorkArea@@UEAAXXZ @ 0x1800E52B0 (-NotifyListeners@CBandWorkArea@@UEAAXXZ.c)
 *     ?SetOuterWorkArea@CBandWorkArea@@UEAA_NPEBUtagRECT@@_N@Z @ 0x1800E53A0 (-SetOuterWorkArea@CBandWorkArea@@UEAA_NPEBUtagRECT@@_N@Z.c)
 *     ?GetBandDependencyArray@CBandWorkArea@@UEAAJPEAPEAUIBandIDArray@@@Z @ 0x1800E54E0 (-GetBandDependencyArray@CBandWorkArea@@UEAAJPEAPEAUIBandIDArray@@@Z.c)
 *     ?GetInnerWorkArea@CBandWorkArea@@UEAAXPEAUtagRECT@@@Z @ 0x1800E54F0 (-GetInnerWorkArea@CBandWorkArea@@UEAAXPEAUtagRECT@@@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UpdateWorkAreaTask(int a1, CLayoutManager *a2)
{
  int (*v4)(CLayoutManager *__hidden, struct tagRECT *); // rax
  int ImmersiveShellWorkArea; // eax
  unsigned int v6; // ebx
  unsigned __int64 (__fastcall *v7)(CLayoutManager *__hidden); // rax
  bool v8; // si
  __int64 BandWorkAreaCount; // rax
  unsigned __int64 v10; // r14
  unsigned __int64 i; // r12
  __int64 v12; // rax
  __int64 (__fastcall *v13)(CLayoutManager *__hidden, unsigned __int64, struct IBandWorkArea **); // rax
  int BandWorkAreaAt; // eax
  __int64 (__fastcall *v15)(CBandWorkArea *__hidden, struct IBandIDArray **); // rax
  int BandDependencyArray; // eax
  _BOOL8 v17; // r8
  __int64 (__fastcall *v18)(CBandIDArray *__hidden, int *); // rax
  int j; // ebx
  __int64 (__fastcall *v20)(CBandIDArray *__hidden, int, enum ZBID *); // rax
  int v21; // eax
  int (*v22)(CLayoutManager *__hidden, unsigned int, struct tagRECT *); // rax
  int v23; // eax
  bool (*v24)(CBandWorkArea *__hidden, const struct tagRECT *, bool); // rax
  char v25; // al
  void (*v26)(void); // rax
  void (*v27)(CBandWorkArea *__hidden, struct tagRECT *); // rax
  int v28; // eax
  __int64 v29; // rdx
  __int64 v30; // rcx
  CBandIDArray *v31; // rcx
  void (*v32)(void); // rax
  CBandWorkArea *v33; // rcx
  CBandWorkArea *v35; // [rsp+68h] [rbp-29h] BYREF
  unsigned int v36; // [rsp+70h] [rbp-21h] BYREF
  int v37; // [rsp+74h] [rbp-1Dh] BYREF
  CBandIDArray *v38; // [rsp+78h] [rbp-19h] BYREF
  tagRECT rcDst; // [rsp+80h] [rbp-11h] BYREF
  struct tagRECT v40; // [rsp+90h] [rbp-1h] BYREF
  RECT rc; // [rsp+A0h] [rbp+Fh] BYREF
  RECT rcSrc; // [rsp+B0h] [rbp+1Fh] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ImmersiveShell_LayoutManager_Update_Start);
  v4 = *(int (**)(CLayoutManager *__hidden, struct tagRECT *))(*(_QWORD *)a2 + 72LL);
  if ( v4 == CLayoutManager::GetImmersiveShellWorkArea )
    ImmersiveShellWorkArea = CLayoutManager::GetImmersiveShellWorkArea(a2, &rcSrc);
  else
    ImmersiveShellWorkArea = ((__int64 (__fastcall *)(CLayoutManager *, RECT *))v4)(a2, &rcSrc);
  v6 = ImmersiveShellWorkArea;
  if ( ImmersiveShellWorkArea >= 0 )
  {
    v7 = *(unsigned __int64 (__fastcall **)(CLayoutManager *__hidden))(*(_QWORD *)a2 + 88LL);
    v8 = a1 == 0;
    if ( v7 == CLayoutManager::GetBandWorkAreaCount )
      BandWorkAreaCount = CLayoutManager::GetBandWorkAreaCount(a2);
    else
      BandWorkAreaCount = v7(a2);
    v10 = 0LL;
    for ( i = BandWorkAreaCount; v10 < i; ++v10 )
    {
      v12 = *(_QWORD *)a2;
      v35 = 0LL;
      v13 = *(__int64 (__fastcall **)(CLayoutManager *__hidden, unsigned __int64, struct IBandWorkArea **))(v12 + 96);
      if ( v13 == CLayoutManager::GetBandWorkAreaAt )
        BandWorkAreaAt = CLayoutManager::GetBandWorkAreaAt(a2, v10, &v35);
      else
        BandWorkAreaAt = v13(a2, v10, &v35);
      if ( BandWorkAreaAt >= 0 )
      {
        if ( v8 || (*(unsigned int (__fastcall **)(CBandWorkArea *))(*(_QWORD *)v35 + 96LL))(v35) == a1 )
        {
          v8 = 1;
          CopyRect(&rcDst, &rcSrc);
          v38 = 0LL;
          v15 = *(__int64 (__fastcall **)(CBandWorkArea *__hidden, struct IBandIDArray **))(*(_QWORD *)v35 + 64LL);
          if ( v15 == CBandWorkArea::GetBandDependencyArray )
            BandDependencyArray = CBandWorkArea::GetBandDependencyArray(v35, &v38);
          else
            BandDependencyArray = v15(v35, &v38);
          if ( BandDependencyArray >= 0 )
          {
            v18 = *(__int64 (__fastcall **)(CBandIDArray *__hidden, int *))(*(_QWORD *)v38 + 24LL);
            if ( v18 == CBandIDArray::GetCount )
              CBandIDArray::GetCount(v38, &v37);
            else
              v18(v38, &v37);
            for ( j = 0; j < v37; ++j )
            {
              v20 = *(__int64 (__fastcall **)(CBandIDArray *__hidden, int, enum ZBID *))(*(_QWORD *)v38 + 32LL);
              if ( v20 == CBandIDArray::GetAt )
                v21 = CBandIDArray::GetAt(v38, j, (enum ZBID *)&v36);
              else
                v21 = v20(v38, j, (enum ZBID *)&v36);
              if ( v21 >= 0 )
              {
                v22 = *(int (**)(CLayoutManager *__hidden, unsigned int, struct tagRECT *))(*(_QWORD *)a2 + 64LL);
                v23 = v22 == CLayoutManager::GetInnerWorkAreaForBand
                    ? CLayoutManager::GetInnerWorkAreaForBand(a2, v36, &rc)
                    : ((__int64 (__fastcall *)(CLayoutManager *, _QWORD, RECT *))v22)(a2, v36, &rc);
                if ( v23 >= 0 && !IsRectEmpty(&rc) )
                  IntersectRect(&rcDst, &rcDst, &rc);
              }
            }
          }
          LOBYTE(v17) = !a1 || (*(unsigned int (__fastcall **)(CBandWorkArea *))(*(_QWORD *)v35 + 96LL))(v35) == a1;
          v24 = *(bool (**)(CBandWorkArea *__hidden, const struct tagRECT *, bool))(*(_QWORD *)v35 + 40LL);
          if ( v24 == CBandWorkArea::SetOuterWorkArea )
            v25 = CBandWorkArea::SetOuterWorkArea(v35, &rcDst, v17);
          else
            v25 = ((__int64 (__fastcall *)(CBandWorkArea *, tagRECT *, _BOOL8))v24)(v35, &rcDst, v17);
          if ( (v25 || !a1) && !IsRectEmpty(&rcSrc) )
          {
            v26 = *(void (**)(void))(*(_QWORD *)v35 + 88LL);
            if ( (char *)v26 == (char *)CBandWorkArea::NotifyListeners )
              CBandWorkArea::NotifyListeners(v35);
            else
              v26();
          }
          v27 = *(void (**)(CBandWorkArea *__hidden, struct tagRECT *))(*(_QWORD *)v35 + 56LL);
          if ( v27 == CBandWorkArea::GetInnerWorkArea )
            CBandWorkArea::GetInnerWorkArea(v35, &v40);
          else
            ((void (__fastcall *)(CBandWorkArea *, struct tagRECT *))v27)(v35, &v40);
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          {
            v28 = (*(__int64 (__fastcall **)(CBandWorkArea *))(*(_QWORD *)v35 + 96LL))(v35);
            Template_qdddddddd(
              v30,
              v29,
              v28,
              rcDst.left,
              rcDst.top,
              rcDst.right,
              rcDst.bottom,
              v40.left,
              v40.top,
              v40.right,
              v40.bottom);
          }
          v31 = v38;
          if ( v38 )
          {
            v38 = 0LL;
            v32 = *(void (**)(void))(*(_QWORD *)v31 + 16LL);
            if ( (char *)v32 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IBandIDArray,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
              Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IBandIDArray,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v31);
            else
              v32();
          }
        }
        else
        {
          v8 = 0;
        }
      }
      v33 = v35;
      if ( v35 )
      {
        v35 = 0LL;
        (*(void (__fastcall **)(CBandWorkArea *))(*(_QWORD *)v33 + 16LL))(v33);
      }
    }
    v6 = !v8 ? 0x80070057 : 0;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ImmersiveShell_LayoutManager_Update_Stop);
  return v6;
}
