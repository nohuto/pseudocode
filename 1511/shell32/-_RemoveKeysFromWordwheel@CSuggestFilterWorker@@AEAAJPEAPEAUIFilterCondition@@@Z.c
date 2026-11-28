/*
 * XREFs of ?_RemoveKeysFromWordwheel@CSuggestFilterWorker@@AEAAJPEAPEAUIFilterCondition@@@Z @ 0x180337B2C
 * Callers:
 *     ?_GetFolder@CSuggestFilterWorker@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803373E8 (-_GetFolder@CSuggestFilterWorker@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18007EC00 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEBU_GUID@@PEAPEAX@Z @ 0x18014DEBC (-s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEB.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_RemoveKeysFromCondition@CSuggestFilterWorker@@AEAAJPEAUICondition@@PEAPEAU2@@Z @ 0x180337880 (-_RemoveKeysFromCondition@CSuggestFilterWorker@@AEAAJPEAUICondition@@PEAPEAU2@@Z.c)
 *     ?_GetPropertyFilterFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_tagpropertykey@@PEAIPEAPEAUIFilterCondition@@@Z @ 0x180501654 (-_GetPropertyFilterFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_tagpropertykey@@PEAIPEAPEAUIFil.c)
 */

__int64 __fastcall CSuggestFilterWorker::_RemoveKeysFromWordwheel(
        const struct _ITEMIDLIST_ABSOLUTE **this,
        struct IFilterCondition **a2)
{
  int Instance; // esi
  struct ICondition *v5; // r14
  struct ICondition *v7; // [rsp+40h] [rbp-20h] BYREF
  BOOL v8[2]; // [rsp+48h] [rbp-18h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-10h] BYREF

  *a2 = 0LL;
  Instance = 0;
  if ( (int)_GetPropertyFilterFromIDList(this[13], &PKEY_WordWheel, 0LL, (struct IFilterCondition **)&v7) >= 0 )
  {
    v5 = v7;
    Instance = ((__int64 (__fastcall *)(struct ICondition *, struct ICondition **))v7->lpVtbl->GetValueType)(v7, &v7);
    if ( Instance >= 0 )
    {
      Instance = CSuggestFilterWorker::_RemoveKeysFromCondition(
                   (CSuggestFilterWorker *)this,
                   v7,
                   (struct ICondition **)v8);
      if ( Instance >= 0 && *(_QWORD *)v8 )
      {
        Instance = ((__int64 (__fastcall *)(struct ICondition *, _QWORD, LPVOID *))v5->lpVtbl->GetConditionType)(
                     v5,
                     0LL,
                     &pv);
        if ( Instance >= 0 )
        {
          Instance = CFilterCondition::s_CreateInstance(
                       (__int64)pv,
                       0LL,
                       (__int64)&PKEY_WordWheel,
                       0,
                       *(__int64 *)v8,
                       &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
                       (void **)a2);
          CoTaskMemFree(pv);
        }
        SafeRelease<IShellItemArray>((__int64 *)v8);
      }
      ((void (__fastcall *)(struct ICondition *))v7->lpVtbl->Release)(v7);
    }
    ((void (__fastcall *)(struct ICondition *))v5->lpVtbl->Release)(v5);
  }
  return (unsigned int)Instance;
}
