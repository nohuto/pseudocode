/*
 * XREFs of ?RenderArrayOrObjectAsString@ITriggerInst@Diagnostics@Microsoft@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBVJsonConstIterator@@@Z @ 0x18012B214
 * Callers:
 *     ?GetRoutablePropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEAA_NAEBVPropertySelector@23@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18012AB3C (-GetRoutablePropertyFromSelector@ITriggerInst@Diagnostics@Microsoft@@QEAA_NAEBVPropertySelector@.c)
 *     ?RenderArrayOrObjectAsString@ITriggerInst@Diagnostics@Microsoft@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBVJsonConstIterator@@@Z @ 0x18012B214 (-RenderArrayOrObjectAsString@ITriggerInst@Diagnostics@Microsoft@@CA-AV-$basic_string@GU-$char_tr.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180033A4C (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z @ 0x18003A010 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18003A010.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEBG$$QEAV10@@Z @ 0x180044DB0 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180044DB0.c)
 *     ?push_back@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXG@Z @ 0x18004A2EC (-push_back@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG_K@Z @ 0x180057300 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG_K@Z.c)
 *     ?ConvertJsonValueToValueTypePair@ITriggerInst@Diagnostics@Microsoft@@SA?AUValueTypePair@@AEBVJsonValue@@@Z @ 0x180129F0C (-ConvertJsonValueToValueTypePair@ITriggerInst@Diagnostics@Microsoft@@SA-AUValueTypePair@@AEBVJso.c)
 *     ?RenderArrayOrObjectAsString@ITriggerInst@Diagnostics@Microsoft@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBVJsonConstIterator@@@Z @ 0x18012B214 (-RenderArrayOrObjectAsString@ITriggerInst@Diagnostics@Microsoft@@CA-AV-$basic_string@GU-$char_tr.c)
 *     ?CanIterateOver@JsonBuilder@@AEBA_NAEBVJsonConstIterator@@@Z @ 0x1801576A8 (-CanIterateOver@JsonBuilder@@AEBA_NAEBVJsonConstIterator@@@Z.c)
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x180157B24 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 */

// Hidden C++ exception states: #wind=6
const void **__fastcall Microsoft::Diagnostics::ITriggerInst::RenderArrayOrObjectAsString(const void **Src, __int64 a2)
{
  unsigned int v4; // esi
  unsigned __int16 v5; // ax
  JsonBuilder *v6; // r9
  unsigned int Index; // r10d
  JsonBuilder *v8; // r9
  unsigned int v9; // r10d
  __int64 v10; // rax
  const void *v11; // rdx
  __int64 v12; // rdx
  unsigned __int16 *v13; // rbx
  const void **v14; // rax
  __int64 v15; // rax
  const void *v16; // rdx
  _BYTE *v17; // rcx
  __int64 v18; // rax
  const void *v19; // rdx
  __int64 v20; // rdx
  char v22; // [rsp+28h] [rbp-59h]
  JsonBuilder *v23; // [rsp+30h] [rbp-51h]
  unsigned int v24; // [rsp+38h] [rbp-49h]
  _BYTE v25[32]; // [rsp+58h] [rbp-29h] BYREF
  _BYTE Srca[32]; // [rsp+78h] [rbp-9h] BYREF
  _BYTE v27[32]; // [rsp+98h] [rbp+17h] BYREF
  int v28; // [rsp+B8h] [rbp+37h]

  v4 = 0;
  Src[2] = 0LL;
  Src[3] = (const void *)7;
  *(_WORD *)Src = 0;
  v22 = *(_BYTE *)(**(_QWORD **)a2 + 4LL * *(unsigned int *)(a2 + 8) + 7);
  v5 = 123;
  if ( v22 != -1 )
    v5 = 91;
  std::wstring::push_back(Src, v5);
  if ( JsonBuilder::CanIterateOver(*(JsonBuilder **)a2, (const struct JsonConstIterator *)a2) )
    Index = JsonBuilder::NextIndex(
              v6,
              *(_DWORD *)(a2 + 8)
            + ((2 * (*(_DWORD *)(*(_QWORD *)v6 + 4LL * *(unsigned int *)(a2 + 8) + 4) & 0xFFFFFFu) + 15) >> 2));
  v23 = v6;
  v24 = Index;
  if ( JsonBuilder::CanIterateOver(v6, (const struct JsonConstIterator *)a2) )
    v4 = JsonBuilder::NextIndex(v8, *(_DWORD *)(*(_QWORD *)v8 + 4LL * *(unsigned int *)(a2 + 8) + 8));
  if ( v9 != v4 )
  {
    while ( 1 )
    {
      if ( v22 == -1 )
      {
        v10 = std::wstring::wstring(
                (__int64)v25,
                (const void *)(*(_QWORD *)v8 + 4 * (v9 + 3LL)),
                *(_DWORD *)(*(_QWORD *)v8 + 4LL * v9 + 4) & 0xFFFFFF);
        v11 = (const void *)v10;
        if ( *(_QWORD *)(v10 + 24) >= 8uLL )
          v11 = *(const void **)v10;
        std::wstring::append(Src, v11, *(_QWORD *)(v10 + 16));
        std::wstring::_Tidy_deallocate((__int64)v25);
        std::wstring::push_back(Src, 58LL);
        v9 = v24;
        v8 = v23;
      }
      v12 = *(_QWORD *)v8 + 4LL * v9;
      if ( *(_BYTE *)(v12 + 7) > 0xFDu )
      {
        v18 = Microsoft::Diagnostics::ITriggerInst::RenderArrayOrObjectAsString(Srca);
        v19 = (const void *)v18;
        if ( *(_QWORD *)(v18 + 24) >= 8uLL )
          v19 = *(const void **)v18;
        std::wstring::append(Src, v19, *(_QWORD *)(v18 + 16));
        v17 = Srca;
      }
      else
      {
        Microsoft::Diagnostics::ITriggerInst::ConvertJsonValueToValueTypePair((__int64)v27, v12);
        v13 = L"\"";
        if ( v28 != 1 )
          v13 = (unsigned __int16 *)&word_1801BC754;
        v14 = (const void **)std::operator+<unsigned short>((__int64)Srca, (__int64)v13, v27);
        v15 = std::operator+<unsigned short>((__int64)v25, v14, v13);
        v16 = (const void *)v15;
        if ( *(_QWORD *)(v15 + 24) >= 8uLL )
          v16 = *(const void **)v15;
        std::wstring::append(Src, v16, *(_QWORD *)(v15 + 16));
        std::wstring::_Tidy_deallocate((__int64)v25);
        std::wstring::_Tidy_deallocate((__int64)Srca);
        v17 = v27;
      }
      std::wstring::_Tidy_deallocate((__int64)v17);
      v24 = JsonBuilder::NextIndex(v23, v24);
      if ( v24 == v4 )
        break;
      std::wstring::push_back(Src, 44LL);
      v9 = v24;
      v8 = v23;
    }
  }
  v20 = 125LL;
  if ( v22 != -1 )
    LOWORD(v20) = 93;
  std::wstring::push_back(Src, v20);
  return Src;
}
