/*
 * XREFs of SHCreateFilterFromFullText @ 0x1802A2F00
 * Callers:
 *     ?RuntimeClassInitialize@CSyncStatusProviderInfo@@QEAAJAEBU_GUID@@PEAUHKEY__@@PEAUISyncStatusProvider@@@Z @ 0x180025E7C (-RuntimeClassInitialize@CSyncStatusProviderInfo@@QEAAJAEBU_GUID@@PEAUHKEY__@@PEAUISyncStatusProv.c)
 *     CreateConditionFromFullText @ 0x1802A0E2C (CreateConditionFromFullText.c)
 *     ?DoesProviderApply@CSyncStatusProviderInfo@@UEAAJPEAUIShellItem@@PEAH@Z @ 0x18055C1F0 (-DoesProviderApply@CSyncStatusProviderInfo@@UEAAJPEAUIShellItem@@PEAH@Z.c)
 * Callees:
 *     ?SHCreateConditionFactory@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180010290 (-SHCreateConditionFactory@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x18026575C (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SHCreateAndOrConditionEx@@YAJW4tagCONDITION_TYPE@@PEAUIObjectArray@@PEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x180266BD0 (-SHCreateAndOrConditionEx@@YAJW4tagCONDITION_TYPE@@PEAUIObjectArray@@PEAUIConditionFactory2@@AEB.c)
 *     ?s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEBU_GUID@@PEAPEAX@Z @ 0x18026895C (-s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEB.c)
 *     ?TextToCondition@@YAJPEBGPEAPEAUICondition@@@Z @ 0x18029D314 (-TextToCondition@@YAJPEBGPEAPEAUICondition@@@Z.c)
 *     ?_AddConditionAttribute@@YAJPEAUICondition@@PEBG@Z @ 0x18029D54C (-_AddConditionAttribute@@YAJPEAUICondition@@PEBG@Z.c)
 *     ExpandWordWheelCondition @ 0x180501DD4 (ExpandWordWheelCondition.c)
 */

__int64 __fastcall SHCreateFilterFromFullText(
        __int64 a1,
        struct _GUID *a2,
        const unsigned __int16 *a3,
        IID *a4,
        void **a5)
{
  int v7; // esi
  int Instance; // ebx
  GUID v10; // xmm0
  struct ICondition *v11; // r14
  __int64 v12; // rax
  int v14; // [rsp+28h] [rbp-79h]
  struct ICondition *v16; // [rsp+48h] [rbp-59h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp-51h] BYREF
  struct IObjectArray *v18; // [rsp+58h] [rbp-49h] BYREF
  struct ICondition *v19; // [rsp+60h] [rbp-41h] BYREF
  struct _tagpropertykey v20; // [rsp+68h] [rbp-39h] BYREF
  PROPERTYKEY v21; // [rsp+7Ch] [rbp-25h]
  PROPERTYKEY v22; // [rsp+90h] [rbp-11h]

  v7 = 4;
  *a5 = 0LL;
  Instance = CEnumerableObjectCollection::CreateInstance(4, a2, (void **)&v18);
  if ( Instance >= 0 )
  {
    Instance = TextToCondition(a3, &v19);
    if ( Instance >= 0 )
    {
      Instance = SHCreateConditionFactory(&GUID_71d222e1_432f_429e_8c13_b6dafde5077a, &ppv);
      if ( Instance >= 0 )
      {
        v10 = *(GUID *)a1;
        v20.pid = *(_DWORD *)(a1 + 16);
        v20.fmtid = v10;
        v21 = PKEY_DateModified;
        v22 = PKEY_Size;
        Instance = ExpandWordWheelCondition(&v20, 3, v19, (struct IConditionFactory2 *)ppv, 0, v14, (void **)&v16);
        if ( !Instance )
        {
          v11 = v16;
          Instance = ((__int64 (__fastcall *)(struct IObjectArray *, struct ICondition *))v18->lpVtbl[1].QueryInterface)(
                       v18,
                       v16);
          if ( Instance >= 0 )
          {
            Instance = SHCreateAndOrConditionEx(
                         0,
                         v18,
                         (struct IConditionFactory2 *)ppv,
                         &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                         (void **)&v16);
            if ( Instance >= 0 )
            {
              Instance = _AddConditionAttribute(v16, a3);
              if ( Instance >= 0 )
              {
                if ( *(_DWORD *)(a1 + 16) == PKEY_WordWheel.pid )
                {
                  v12 = *(_QWORD *)a1 - *(_QWORD *)&PKEY_WordWheel.fmtid.Data1;
                  if ( *(_QWORD *)a1 == *(_QWORD *)&PKEY_WordWheel.fmtid.Data1 )
                    v12 = *(_QWORD *)(a1 + 8) - *(_QWORD *)PKEY_WordWheel.fmtid.Data4;
                  if ( !v12 )
                    v7 = 5;
                }
                Instance = CFilterCondition::s_CreateInstance((OLECHAR *)a2, 0LL, a1, v7 | 2u, v16, a4, a5);
              }
              ((void (__fastcall *)(struct ICondition *))v16->lpVtbl->Release)(v16);
            }
          }
          ((void (__fastcall *)(struct ICondition *))v11->lpVtbl->Release)(v11);
        }
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      ((void (__fastcall *)(struct ICondition *))v19->lpVtbl->Release)(v19);
    }
    ((void (__fastcall *)(struct IObjectArray *))v18->lpVtbl->Release)(v18);
  }
  return (unsigned int)Instance;
}
