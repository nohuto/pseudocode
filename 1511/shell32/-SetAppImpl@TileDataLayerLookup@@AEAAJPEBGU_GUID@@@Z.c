/*
 * XREFs of ?SetAppImpl@TileDataLayerLookup@@AEAAJPEBGU_GUID@@@Z @ 0x1800E7E60
 * Callers:
 *     ??$EnumerateAllTiles@V_lambda_2f1e1674506ab6fd9e80b41e628fb74a_@@@OneCoreDataHelpers@@YAJPEAUITileInfoEnumerator@@V_lambda_2f1e1674506ab6fd9e80b41e628fb74a_@@@Z @ 0x1800E510C (--$EnumerateAllTiles@V_lambda_2f1e1674506ab6fd9e80b41e628fb74a_@@@OneCoreDataHelper_ea_1800E510C.c)
 *     ?SetApp@TileDataLayerLookup@@UEAAJPEBGU_GUID@@@Z @ 0x18015CE60 (-SetApp@TileDataLayerLookup@@UEAAJPEBGU_GUID@@@Z.c)
 * Callees:
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBGU_GUID@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x1800BF7B0 (-s_LookupEntry@-$CSimpleHashTable@PEBGU_GUID@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensiti.c)
 *     ?_RehashTable@?$CSimpleHashTable@PEBGU_GUID@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z @ 0x1800BFBD0 (-_RehashTable@-$CSimpleHashTable@PEBGU_GUID@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiv.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800E10C8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEBGU_GUID@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEBGAEBU_GUID@@PEAU2@@Z @ 0x180221F64 (-_AddUpdateItem@-$CSimpleHashTable@PEBGU_GUID@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensit.c)
 */

__int64 __fastcall TileDataLayerLookup::SetAppImpl(TileDataLayerLookup *this, WCHAR *a2, struct _GUID *a3)
{
  char *v3; // rdi
  __int64 v4; // rcx
  const WCHAR *v6; // rax
  int v7; // ebx
  __int64 *v8; // rsi
  unsigned int v9; // edx
  __int64 v10; // rax
  struct _GUID v11; // xmm0
  unsigned __int64 v13; // rcx
  int updated; // eax
  unsigned __int64 v15; // r9
  __int64 v16; // rdx
  int v17; // [rsp+20h] [rbp-38h]
  LPWSTR ppwsz; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v3 = (char *)this + 72;
  ppwsz = a2;
  v4 = *((_QWORD *)this + 11);
  v6 = a2;
  if ( !v4 )
  {
LABEL_4:
    ppwsz = 0LL;
    v7 = SHStrDupW(v6, &ppwsz);
    if ( v7 < 0 )
    {
LABEL_24:
      v15 = (unsigned int)v7;
      v16 = 225LL;
      goto LABEL_25;
    }
    v7 = 0;
    v8 = (__int64 *)(v3 + 16);
    if ( !*((_QWORD *)v3 + 2) )
    {
      v13 = *((unsigned int *)v3 + 1);
      *v8 = 0LL;
      if ( is_mul_ok(v13, 0x20uLL) )
        v7 = CTLocalAllocPolicy::Alloc((void *)v13, 64, 32 * v13, (void **)v3 + 2);
      else
        v7 = -2147024362;
    }
    if ( v7 < 0 )
    {
LABEL_23:
      CoTaskMemFree(ppwsz);
      goto LABEL_24;
    }
    v9 = *((_DWORD *)v3 + 1);
    if ( *(_DWORD *)v3 > v9 >> 1 )
    {
      v9 = 2 * v9 - 1;
    }
    else if ( *((_DWORD *)v3 + 2) <= v9 >> 2 )
    {
      goto LABEL_9;
    }
    v7 = CSimpleHashTable<unsigned short const *,_GUID,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_RehashTable(
           (__int64)v3,
           v9);
LABEL_9:
    if ( v7 >= 0 )
    {
      v10 = CSimpleHashTable<unsigned short const *,_GUID,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
              *v8,
              *((_DWORD *)v3 + 1),
              (const wchar_t **)&ppwsz);
      if ( *(_DWORD *)v10 != 1 )
      {
        if ( *(_DWORD *)v10 == 2 )
          --*((_DWORD *)v3 + 2);
        *(_QWORD *)(v10 + 8) = ppwsz;
        v11 = *a3;
        *(_DWORD *)v10 = 1;
        *(struct _GUID *)(v10 + 16) = v11;
        ++*(_DWORD *)v3;
        return 0LL;
      }
      v7 = -2147024809;
    }
    goto LABEL_23;
  }
  if ( *(_DWORD *)CSimpleHashTable<unsigned short const *,_GUID,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                    v4,
                    *((_DWORD *)v3 + 1),
                    (const wchar_t **)&ppwsz) != 1 )
  {
    v6 = ppwsz;
    goto LABEL_4;
  }
  updated = CSimpleHashTable<unsigned short const *,_GUID,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
              v3,
              0LL,
              &ppwsz,
              a3);
  v7 = updated;
  if ( updated >= 0 )
    return 0LL;
  v15 = (unsigned int)updated;
  v16 = 229LL;
LABEL_25:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v16,
    (unsigned int)"shell\\shell32\\tiledatalayerlookup.cpp",
    (const char *)v15,
    v17);
  return (unsigned int)v7;
}
