/*
 * XREFs of ?ExpandWordWheelAndOrCondition@@YAJW4tagCONDITION_TYPE@@PEAU_tagpropertykey@@HPEAUICondition@@PEAUIConditionFactory2@@HAEBU_GUID@@PEAPEAX@Z @ 0x18051FA94
 * Callers:
 *     ExpandWordWheelCondition @ 0x180521900 (ExpandWordWheelCondition.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHCreateAndOrConditionEx @ 0x180151960 (SHCreateAndOrConditionEx.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x180503840 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180503D64 (-SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ExpandWordWheelCondition @ 0x180521900 (ExpandWordWheelCondition.c)
 */

__int64 __fastcall ExpandWordWheelAndOrCondition(
        unsigned int a1,
        struct _tagpropertykey *a2,
        int a3,
        struct ICondition *a4,
        struct IConditionFactory2 *a5,
        BOOL a6,
        const struct _GUID *a7,
        void **a8)
{
  int v8; // edi
  void **v9; // r14
  HRESULT (__stdcall *GetSubConditions)(ICondition *, const IID *const, void **); // rbx
  const struct _GUID *v11; // rdx
  int v12; // esi
  int v13; // r14d
  struct _tagpropertykey *v14; // r15
  int v15; // eax
  struct _tagpropertykey *v20; // [rsp+60h] [rbp-31h] BYREF
  BOOL v21[2]; // [rsp+68h] [rbp-29h] BYREF
  void *v22; // [rsp+70h] [rbp-21h] BYREF
  struct ICondition *v23; // [rsp+78h] [rbp-19h] BYREF
  struct IEnumUnknown *v24; // [rsp+80h] [rbp-11h] BYREF

  v8 = a3;
  v9 = a8;
  GetSubConditions = a4->lpVtbl->GetSubConditions;
  *(_QWORD *)v21 = 0LL;
  v20 = a2;
  v12 = ((__int64 (__fastcall *)(struct ICondition *, GUID *, struct IEnumUnknown **))GetSubConditions)(
          a4,
          &GUID_00000100_0000_0000_c000_000000000046,
          &v24);
  if ( v12 >= 0 )
  {
    v12 = CEnumerableObjectCollection::CreateInstance(4, v11, &v22);
    if ( v12 >= 0 )
    {
      v23 = 0LL;
      v13 = 0;
      v14 = v20;
      do
      {
        if ( (int)SHNextObjectFromEnumUnknown(v24, &GUID_0fc988d4_c935_4b97_a973_46282ea175c8, (void **)&v23) < 0 )
          break;
        v12 = ExpandWordWheelCondition(
                v14,
                v8,
                v23,
                a5,
                a6,
                (int)&GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                (void **)&v20);
        if ( !v12 )
        {
          v12 = (*(__int64 (__fastcall **)(void *, struct _tagpropertykey *))(*(_QWORD *)v22 + 40LL))(v22, v20);
          if ( v12 >= 0 )
            ++v13;
          (*(void (__fastcall **)(struct _tagpropertykey *))(*(_QWORD *)&v20->fmtid.Data1 + 16LL))(v20);
        }
        ((void (__fastcall *)(struct ICondition *))v23->lpVtbl->Release)(v23);
        v8 = a3;
      }
      while ( v12 >= 0 );
      if ( v12 >= 0 )
      {
        if ( v13 )
          v15 = SHCreateAndOrConditionEx(a1, (__int64)v22, (__int64)a5, (__int64)a7, (__int64)v21);
        else
          v15 = ((__int64 (__fastcall *)(struct ICondition *, const struct _GUID *, BOOL *))a4->lpVtbl->QueryInterface)(
                  a4,
                  a7,
                  v21);
        v12 = v15;
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v22 + 16LL))(v22);
      v9 = a8;
    }
    ((void (__fastcall *)(struct IEnumUnknown *))v24->lpVtbl->Release)(v24);
  }
  *v9 = *(void **)v21;
  return (unsigned int)v12;
}
