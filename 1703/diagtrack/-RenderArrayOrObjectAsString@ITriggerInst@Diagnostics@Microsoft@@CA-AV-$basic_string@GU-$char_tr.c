/*
 * XREFs of ?RenderArrayOrObjectAsString@ITriggerInst@Diagnostics@Microsoft@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBVJsonConstIterator@@@Z @ 0x180158388
 * Callers:
 *     ?GetRoutablePropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEAA_NAEBVPropertySelector@23@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180157CB0 (-GetRoutablePropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEAA_NAEBVPropertySelector@.c)
 *     ?RenderArrayOrObjectAsString@ITriggerInst@Diagnostics@Microsoft@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBVJsonConstIterator@@@Z @ 0x180158388 (-RenderArrayOrObjectAsString@ITriggerInst@Diagnostics@Microsoft@@CA-AV-$basic_string@GU-$char_tr.c)
 * Callees:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z @ 0x180032B5C (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180032B5C.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEBG$$QEAV10@@Z @ 0x180038C70 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180038C70.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?push_back@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXG@Z @ 0x180046698 (-push_back@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG_K@Z @ 0x180046BD4 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG_K@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K_K@Z @ 0x180047020 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K_K@Z.c)
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x18004D1D0 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?ConvertJsonValueToValueTypePair@ITriggerInst@Diagnostics@Microsoft@@SA?AUValueTypePair@@AEBVJsonValue@@@Z @ 0x180157264 (-ConvertJsonValueToValueTypePair@ITriggerInst@Diagnostics@Microsoft@@SA-AUValueTypePair@@AEBVJso.c)
 *     ?RenderArrayOrObjectAsString@ITriggerInst@Diagnostics@Microsoft@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBVJsonConstIterator@@@Z @ 0x180158388 (-RenderArrayOrObjectAsString@ITriggerInst@Diagnostics@Microsoft@@CA-AV-$basic_string@GU-$char_tr.c)
 */

// Hidden C++ exception states: #wind=6
const void **__fastcall Microsoft::Diagnostics::ITriggerInst::RenderArrayOrObjectAsString(
        const void **Src,
        unsigned int *a2)
{
  int v4; // esi
  __int16 v5; // ax
  JsonBuilder *v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r9
  __int64 v9; // r8
  unsigned int *v10; // r9
  __int64 v11; // rax
  __int64 v12; // r8
  unsigned int *v13; // r9
  __int64 v14; // r10
  _QWORD *v15; // rax
  __int64 v16; // rdx
  unsigned __int16 *v17; // rbx
  void *v18; // rax
  _QWORD *v19; // rax
  _BYTE *v20; // rcx
  _QWORD *v21; // rax
  __int16 v22; // dx
  char v24; // [rsp+28h] [rbp-49h]
  JsonBuilder *v25; // [rsp+30h] [rbp-41h]
  unsigned int Index; // [rsp+38h] [rbp-39h]
  _QWORD v27[4]; // [rsp+58h] [rbp-19h] BYREF
  _BYTE Srca[32]; // [rsp+78h] [rbp+7h] BYREF
  _BYTE v29[32]; // [rsp+98h] [rbp+27h] BYREF
  int v30; // [rsp+B8h] [rbp+47h]

  v4 = 0;
  Src[2] = 0LL;
  Src[3] = (const void *)7;
  *(_WORD *)Src = 0;
  v24 = *(_BYTE *)(**(_QWORD **)a2 + 4LL * a2[2] + 7);
  v5 = 123;
  if ( v24 != -1 )
    v5 = 91;
  std::wstring::push_back(Src, v5);
  v6 = *(JsonBuilder **)a2;
  v7 = 0LL;
  if ( *(_DWORD *)(*(_QWORD *)a2 + 8LL) )
  {
    v8 = a2[2];
    v9 = *(_QWORD *)v6;
    if ( *(_BYTE *)(*(_QWORD *)v6 + 4 * v8 + 7) >= 0xFEu )
    {
      v10 = (unsigned int *)(v9
                           + 4LL
                           * ((unsigned int)v8
                            + (unsigned int)((2 * (unsigned __int64)(*(_DWORD *)(v9 + 4 * v8 + 4) & 0xFFFFFF) + 15) >> 2)));
      do
      {
        v7 = *v10;
        v10 = (unsigned int *)(v9 + 4 * v7);
      }
      while ( *((_BYTE *)v10 + 7) == 0xFD );
    }
  }
  v25 = *(JsonBuilder **)a2;
  Index = v7;
  if ( *((_DWORD *)v6 + 2) )
  {
    v11 = a2[2];
    v12 = *(_QWORD *)v6;
    if ( *(_BYTE *)(*(_QWORD *)v6 + 4 * v11 + 7) >= 0xFEu )
    {
      v13 = (unsigned int *)(v12 + 4LL * *(unsigned int *)(v12 + 4 * v11 + 8));
      do
      {
        v14 = *v13;
        v13 = (unsigned int *)(v12 + 4 * v14);
      }
      while ( *((_BYTE *)v13 + 7) == 0xFD );
      v4 = v14;
    }
  }
  if ( (_DWORD)v7 != v4 )
  {
    while ( 1 )
    {
      if ( v24 == -1 )
      {
        v15 = (_QWORD *)std::wstring::wstring(
                          (__int64)v27,
                          (char *)(*(_QWORD *)v6 + 4 * (v7 + 3)),
                          *(_DWORD *)(*(_QWORD *)v6 + 4 * v7 + 4) & 0xFFFFFF);
        std::wstring::append(Src, v15, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
        std::wstring::_Tidy_deallocate_only((__int64)v27);
        std::wstring::push_back(Src, 58);
        v7 = Index;
        v6 = v25;
      }
      v16 = *(_QWORD *)v6 + 4 * v7;
      if ( *(_BYTE *)(v16 + 7) > 0xFDu )
      {
        v21 = (_QWORD *)Microsoft::Diagnostics::ITriggerInst::RenderArrayOrObjectAsString(Srca);
        std::wstring::append(Src, v21, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
        v20 = Srca;
      }
      else
      {
        Microsoft::Diagnostics::ITriggerInst::ConvertJsonValueToValueTypePair((__int64)v29, v16);
        v17 = L"\"";
        if ( v30 != 1 )
          v17 = (unsigned __int16 *)&pwsz;
        v18 = (void *)std::operator+<unsigned short>((__int64)Srca, (__int64)v17, v29);
        v19 = std::operator+<unsigned short>(v27, v18, v17);
        std::wstring::append(Src, v19, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
        std::wstring::_Tidy_deallocate_only((__int64)v27);
        std::wstring::_Tidy_deallocate_only((__int64)Srca);
        v20 = v29;
      }
      std::wstring::_Tidy_deallocate_only((__int64)v20);
      Index = JsonBuilder::NextIndex(v25, Index);
      if ( Index == v4 )
        break;
      std::wstring::push_back(Src, 44);
      v7 = Index;
      v6 = v25;
    }
  }
  v22 = 125;
  if ( v24 != -1 )
    v22 = 93;
  std::wstring::push_back(Src, v22);
  return Src;
}
