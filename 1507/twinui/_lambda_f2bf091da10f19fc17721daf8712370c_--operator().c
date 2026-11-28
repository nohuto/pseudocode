/*
 * XREFs of _lambda_f2bf091da10f19fc17721daf8712370c_::operator() @ 0x1802CD1A8
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_d863f75c27f4f9aad403513c13cac4db_@@@?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_d863f75c27f4f9aad403513c13cac4db_@@AEB_KAEAPEAVCGridGroup@@@Z @ 0x1802CC834 (--$s_EnumAdaptor@V_lambda_d863f75c27f4f9aad403513c13cac4db_@@@-$CSimpleHashTable@_KPEAVCGridGrou.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18000FB64 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?IsEmpty@CRect@Geometry@@QEBA_NXZ @ 0x180096674 (-IsEmpty@CRect@Geometry@@QEBA_NXZ.c)
 *     ?_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ @ 0x18011BE04 (-_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ.c)
 *     ?Release@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAXXZ @ 0x180131CFC (-Release@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@DirectUI.c)
 *     Template_x @ 0x180138304 (Template_x.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetIndexOf@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAHPEAVElement@2@@Z @ 0x1802CE5C4 (-GetIndexOf@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@Direc.c)
 */

char __fastcall lambda_f2bf091da10f19fc17721daf8712370c_::operator()(_DWORD **a1, __int64 a2, DirectUI::Element *a3)
{
  _QWORD *v6; // rax
  _DWORD *v7; // rcx
  _QWORD *v8; // rdi
  DirectUI *v9; // rbx
  int IndexOf; // eax
  char *v11; // r9
  _QWORD *v12; // rcx
  __int64 *v13; // r15
  __int64 v14; // rbx
  int Index; // r14d
  struct DirectUI::Element *Parent; // rax
  DirectUI *v17; // rbx
  void *v18; // rdx
  void *v19; // rdx
  unsigned int v20; // esi
  __int64 *v21; // r14
  __int64 v22; // rbx
  __int64 Width; // rdi
  __int64 *v24; // rsi
  __int64 v25; // rbx
  struct CGridContent *CurrentContent; // rax
  int v27; // eax
  DirectUI *v29; // [rsp+50h] [rbp-19h] BYREF
  __int64 v30; // [rsp+58h] [rbp-11h]
  __int128 v31; // [rsp+60h] [rbp-9h] BYREF
  _QWORD v32[2]; // [rsp+70h] [rbp+7h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_x((__int64)a1, &Grid_View_UpdateGroupBounds_Start, a2);
  v6 = *a1;
  v32[0] = 0LL;
  v32[1] = 0LL;
  v31 = 0LL;
  if ( (*(int (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD *, __int128 *))(*(_QWORD *)v6[31] + 216LL))(
         v6[31],
         a2,
         0LL,
         v32,
         &v31) >= 0 )
  {
    v8 = *a1;
    if ( a3 == *((DirectUI::Element **)*a1 + 70) )
    {
      v29 = 0LL;
      if ( (*(int (__fastcall **)(_QWORD *, DirectUI **))(v8[4] + 24LL))(v8 + 4, &v29) >= 0 )
      {
        v9 = v29;
        IndexOf = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::GetIndexOf(
                    v29,
                    *((_QWORD *)*a1 + 70));
        if ( (*(_DWORD *)v9 & 0xFFFFFFF) - IndexOf != 1 )
        {
          if ( (*(_DWORD *)v9 & 0x10000000) != 0 )
            v11 = (char *)*((_QWORD *)v9 + 1);
          else
            v11 = (char *)v9 + 8;
          memmove(&v11[8 * IndexOf], &v11[8 * (IndexOf + 1)], 8LL * ((*(_DWORD *)v9 & 0xFFFFFFFu) - IndexOf - 1));
        }
        *(_DWORD *)v9 ^= (*(_DWORD *)v9 ^ (*(_DWORD *)v9 - 1)) & 0xFFFFFFF;
        v12 = *a1;
        v30 = v31;
        v13 = (__int64 *)v12[29];
        v14 = *v13;
        Index = DirectUI::Element::GetIndex((DirectUI::Element *)v12[70]);
        Parent = DirectUI::Element::GetParent(*((DirectUI::Element **)*a1 + 70));
        *a1[1] = (*(__int64 (__fastcall **)(__int64 *, _QWORD, DirectUI *, _QWORD, struct DirectUI::Element *, int, int, __int64, _QWORD *))(v14 + 40))(
                   v13,
                   *((_QWORD *)*a1 + 70),
                   v29,
                   0LL,
                   Parent,
                   Index,
                   -2,
                   v30,
                   v32);
        v17 = v29;
        DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Release(
          (__int64)v29,
          v18);
        DirectUI::HFree(v17, v19);
      }
      *((_QWORD *)*a1 + 70) = 0LL;
    }
    else if ( a3 != (DirectUI::Element *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v8[24] + 32LL))(v8[24]) )
    {
      if ( Geometry::CRect::IsEmpty((Geometry::CRect *)&v31) )
        HIDWORD(v31) = DWORD1(v31) + 1;
      v20 = DWORD2(v31) - v31;
      v21 = (__int64 *)*((_QWORD *)*a1 + 29);
      v22 = *v21;
      Width = (unsigned int)DirectUI::Element::GetWidth(a3);
      (*(void (__fastcall **)(__int64 *, DirectUI::Element *, __int64, _QWORD))(v22 + 88))(v21, a3, Width, v20);
      v24 = (__int64 *)*((_QWORD *)*a1 + 29);
      v25 = *v24;
      CurrentContent = CTileView::_GetCurrentContent((CTileView *)*a1);
      v27 = (*(__int64 (__fastcall **)(__int64 *, DirectUI::Element *, struct CGridContent *, _QWORD *, __int128 *))(v25 + 48))(
              v24,
              a3,
              CurrentContent,
              v32,
              &v31);
      v7 = a1[1];
      *v7 = v27;
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_x((__int64)v7, &Grid_View_UpdateGroupBounds_Stop, a2);
  return 1;
}
