/*
 * XREFs of ?ExpandWordWheelAndOrCondition@@YAJW4tagCONDITION_TYPE@@PEAU_tagpropertykey@@HPEAUICondition@@PEAUIConditionFactory2@@HAEBU_GUID@@PEAPEAX@Z @ 0x1805007D0
 * Callers:
 *     ExpandWordWheelCondition @ 0x180501DD4 (ExpandWordWheelCondition.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x18026575C (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SHCreateAndOrConditionEx@@YAJW4tagCONDITION_TYPE@@PEAUIObjectArray@@PEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x180266BD0 (-SHCreateAndOrConditionEx@@YAJW4tagCONDITION_TYPE@@PEAUIObjectArray@@PEAUIConditionFactory2@@AEB.c)
 *     ?SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180266DA0 (-SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ExpandWordWheelCondition @ 0x180501DD4 (ExpandWordWheelCondition.c)
 */

__int64 __fastcall ExpandWordWheelAndOrCondition(
        unsigned int a1,
        struct _tagpropertykey *a2,
        int a3,
        struct ICondition *a4,
        struct IConditionFactory2 *a5,
        int a6,
        const struct _GUID *a7,
        void **a8)
{
  void **v8; // r13
  HRESULT (__stdcall *GetSubConditions)(ICondition *, const IID *const, void **); // rax
  const struct _GUID *v10; // rdx
  int Instance; // ebx
  int v12; // edi
  int v13; // r14d
  int v14; // eax
  void *v19; // [rsp+68h] [rbp-39h] BYREF
  struct ICondition *v20; // [rsp+70h] [rbp-31h] BYREF
  struct IObjectArray *v21; // [rsp+78h] [rbp-29h] BYREF
  void *v22; // [rsp+80h] [rbp-21h] BYREF
  struct IEnumUnknown *v23; // [rsp+88h] [rbp-19h] BYREF

  v8 = a8;
  GetSubConditions = a4->lpVtbl->GetSubConditions;
  v22 = 0LL;
  LODWORD(v19) = a3;
  Instance = ((__int64 (__fastcall *)(struct ICondition *, GUID *, struct IEnumUnknown **))GetSubConditions)(
               a4,
               &GUID_00000100_0000_0000_c000_000000000046,
               &v23);
  if ( Instance >= 0 )
  {
    Instance = CEnumerableObjectCollection::CreateInstance(4, v10, (void **)&v21);
    if ( Instance >= 0 )
    {
      v20 = 0LL;
      v12 = 0;
      v13 = (int)v19;
      do
      {
        if ( (int)SHNextObjectFromEnumUnknown(v23, &GUID_0fc988d4_c935_4b97_a973_46282ea175c8, (void **)&v20) < 0 )
          break;
        Instance = ExpandWordWheelCondition(a2, v13, v20, a5, a6, (int)&GUID_0fc988d4_c935_4b97_a973_46282ea175c8, &v19);
        if ( !Instance )
        {
          Instance = ((__int64 (__fastcall *)(struct IObjectArray *, void *))v21->lpVtbl[1].QueryInterface)(v21, v19);
          if ( Instance >= 0 )
            ++v12;
          (*(void (__fastcall **)(void *))(*(_QWORD *)v19 + 16LL))(v19);
        }
        ((void (__fastcall *)(struct ICondition *))v20->lpVtbl->Release)(v20);
      }
      while ( Instance >= 0 );
      v8 = a8;
      if ( Instance >= 0 )
      {
        if ( v12 )
          v14 = SHCreateAndOrConditionEx(a1, v21, a5, a7, &v22);
        else
          v14 = ((__int64 (__fastcall *)(struct ICondition *, const struct _GUID *, void **))a4->lpVtbl->QueryInterface)(
                  a4,
                  a7,
                  &v22);
        Instance = v14;
      }
      ((void (__fastcall *)(struct IObjectArray *))v21->lpVtbl->Release)(v21);
    }
    ((void (__fastcall *)(struct IEnumUnknown *))v23->lpVtbl->Release)(v23);
  }
  *v8 = v22;
  return (unsigned int)Instance;
}
