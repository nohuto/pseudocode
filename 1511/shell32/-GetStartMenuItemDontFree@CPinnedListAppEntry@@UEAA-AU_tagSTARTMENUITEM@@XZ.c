/*
 * XREFs of ?GetStartMenuItemDontFree@CPinnedListAppEntry@@UEAA?AU_tagSTARTMENUITEM@@XZ @ 0x1805A1240
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A91B0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18011885C (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 */

__int64 __fastcall CPinnedListAppEntry::GetStartMenuItemDontFree(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  const WCHAR *v7; // r8
  unsigned __int64 v8; // r9
  __int64 result; // rax
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int64 v13; // [rsp+20h] [rbp-48h]
  _BYTE v14[56]; // [rsp+30h] [rbp-38h] BYREF

  *(_DWORD *)(a1 + 68) = *(_DWORD *)(a1 + 80);
  v4 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a1 + 8LL))(a1, v14);
  v7 = *(const WCHAR **)(a1 + 128);
  v8 = -1LL;
  *(_OWORD *)(a1 + 32) = *(_OWORD *)v4;
  *(_OWORD *)(a1 + 48) = *(_OWORD *)(v4 + 16);
  *(_DWORD *)(a1 + 64) = *(_DWORD *)(v4 + 32);
  do
    ++v8;
  while ( v7[v8] );
  if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v6, v5, v7, v8, v13, (char **)(a1 + 24)) >= 0 )
    SHILClone(*(const struct _ITEMIDLIST_RELATIVE **)(a1 + 176), (struct _ITEMIDLIST_RELATIVE **)(a1 + 16));
  result = a2;
  v10 = *(_OWORD *)(a1 + 24);
  *(_OWORD *)a2 = *(_OWORD *)(a1 + 8);
  v11 = *(_OWORD *)(a1 + 40);
  *(_OWORD *)(a2 + 16) = v10;
  v12 = *(_OWORD *)(a1 + 56);
  *(_OWORD *)(a2 + 32) = v11;
  *(_QWORD *)&v11 = *(_QWORD *)(a1 + 72);
  *(_OWORD *)(a2 + 48) = v12;
  *(_QWORD *)(a2 + 64) = v11;
  return result;
}
