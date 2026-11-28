/*
 * XREFs of ?_RemoveKeysFromCondition@CSuggestFilterWorker@@AEAAJPEAUICondition@@PEAPEAU2@@Z @ 0x180368EAC
 * Callers:
 *     ?_RemoveKeysFromCondition@CSuggestFilterWorker@@AEAAJPEAUICondition@@PEAPEAU2@@Z @ 0x180368EAC (-_RemoveKeysFromCondition@CSuggestFilterWorker@@AEAAJPEAUICondition@@PEAPEAU2@@Z.c)
 *     ?_RemoveKeysFromWordwheel@CSuggestFilterWorker@@AEAAJPEAPEAUIFilterCondition@@@Z @ 0x1803690F0 (-_RemoveKeysFromWordwheel@CSuggestFilterWorker@@AEAAJPEAPEAUIFilterCondition@@@Z.c)
 * Callees:
 *     ?SHCreateConditionFactory@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180010290 (-SHCreateConditionFactory@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x1800594A8 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x18026575C (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SHCreateAndOrConditionEx@@YAJW4tagCONDITION_TYPE@@PEAUIObjectArray@@PEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x180266BD0 (-SHCreateAndOrConditionEx@@YAJW4tagCONDITION_TYPE@@PEAUIObjectArray@@PEAUIConditionFactory2@@AEB.c)
 *     ??$NextObject@UICondition@@@@YAJPEAUIEnumUnknown@@PEAPEAUICondition@@@Z @ 0x180298A10 (--$NextObject@UICondition@@@@YAJPEAUIEnumUnknown@@PEAPEAUICondition@@@Z.c)
 *     ?_RemoveKeysFromCondition@CSuggestFilterWorker@@AEAAJPEAUICondition@@PEAPEAU2@@Z @ 0x180368EAC (-_RemoveKeysFromCondition@CSuggestFilterWorker@@AEAAJPEAUICondition@@PEAPEAU2@@Z.c)
 */

__int64 __fastcall CSuggestFilterWorker::_RemoveKeysFromCondition(
        CSuggestFilterWorker *this,
        struct ICondition *a2,
        struct ICondition **a3)
{
  int Instance; // ebx
  struct IConditionVtbl *lpVtbl; // rax
  const struct _GUID *v7; // rdx
  PCWSTR pszName; // [rsp+38h] [rbp-21h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-19h] BYREF
  struct ICondition *v12; // [rsp+48h] [rbp-11h] BYREF
  __int64 v13; // [rsp+50h] [rbp-9h] BYREF
  enum tagCONDITION_TYPE v14; // [rsp+58h] [rbp-1h] BYREF
  int v15; // [rsp+5Ch] [rbp+3h] BYREF
  PROPERTYKEY ppropkey; // [rsp+60h] [rbp+7h] BYREF
  PROPVARIANT pvar; // [rsp+78h] [rbp+1Fh] BYREF

  *a3 = 0LL;
  Instance = ((__int64 (__fastcall *)(struct ICondition *, enum tagCONDITION_TYPE *))a2->lpVtbl->GetConditionType)(
               a2,
               &v14);
  if ( Instance >= 0 )
  {
    lpVtbl = a2->lpVtbl;
    if ( v14 == CT_LEAF_CONDITION )
    {
      Instance = ((__int64 (__fastcall *)(struct ICondition *, PCWSTR *, int *, PROPVARIANT *))lpVtbl->GetComparisonInfo)(
                   a2,
                   &pszName,
                   &v15,
                   &pvar);
      if ( Instance >= 0 )
      {
        Instance = PSGetPropertyKeyFromName(pszName, &ppropkey);
        if ( Instance >= 0 )
        {
          Instance = (*(__int64 (__fastcall **)(_QWORD, PROPERTYKEY *))(**((_QWORD **)this + 15) + 56LL))(
                       *((_QWORD *)this + 15),
                       &ppropkey);
          if ( Instance == 1 && !(unsigned int)operator==((__int64)this + 128, (__int64)&ppropkey) )
            Instance = ((__int64 (__fastcall *)(struct ICondition *, struct ICondition **))a2->lpVtbl->Clone)(a2, a3);
        }
        CoTaskMemFree((LPVOID)pszName);
        PropVariantClear(&pvar);
      }
    }
    else
    {
      Instance = ((__int64 (__fastcall *)(struct ICondition *, GUID *, __int64 *))lpVtbl->GetSubConditions)(
                   a2,
                   &GUID_00000100_0000_0000_c000_000000000046,
                   &v13);
      if ( Instance >= 0 )
      {
        Instance = CEnumerableObjectCollection::CreateInstance(4, v7, (void **)&pszName);
        if ( Instance >= 0 )
        {
          while ( !(unsigned int)NextObject<ICondition>(v13, &v12) )
          {
            if ( !(unsigned int)CSuggestFilterWorker::_RemoveKeysFromCondition(this, v12, (struct ICondition **)&ppv)
              && ppv )
            {
              (*(void (__fastcall **)(PCWSTR))(*(_QWORD *)pszName + 40LL))(pszName);
              (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
            }
            ((void (__fastcall *)(struct ICondition *))v12->lpVtbl->Release)(v12);
          }
          if ( (*(int (__fastcall **)(PCWSTR, int *))(*(_QWORD *)pszName + 24LL))(pszName, &v15) >= 0 && v15 )
          {
            Instance = SHCreateConditionFactory(&GUID_71d222e1_432f_429e_8c13_b6dafde5077a, &ppv);
            if ( Instance >= 0 )
            {
              Instance = SHCreateAndOrConditionEx(
                           v14,
                           (struct IObjectArray *)pszName,
                           (struct IConditionFactory2 *)ppv,
                           &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                           (void **)a3);
              (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
            }
          }
          else
          {
            Instance = 1;
          }
          (*(void (__fastcall **)(PCWSTR))(*(_QWORD *)pszName + 16LL))(pszName);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      }
    }
  }
  return (unsigned int)Instance;
}
