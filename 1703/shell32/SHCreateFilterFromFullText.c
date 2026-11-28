/*
 * XREFs of SHCreateFilterFromFullText @ 0x1801EB630
 * Callers:
 *     ?RuntimeClassInitialize@CSyncStatusProviderInfo@@QEAAJAEBU_GUID@@PEAUHKEY__@@PEAUISyncStatusProvider@@@Z @ 0x180004CD8 (-RuntimeClassInitialize@CSyncStatusProviderInfo@@QEAAJAEBU_GUID@@PEAUHKEY__@@PEAUISyncStatusProv.c)
 *     CreateConditionFromFullText @ 0x1801E8C94 (CreateConditionFromFullText.c)
 *     ?DoesProviderApply@CSyncStatusProviderInfo@@UEAAJPEAUIShellItem@@PEAH@Z @ 0x1804C3890 (-DoesProviderApply@CSyncStatusProviderInfo@@UEAAJPEAUIShellItem@@PEAH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1801A3048 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SHCreateAndOrConditionEx@@YAJW4tagCONDITION_TYPE@@PEAUIObjectArray@@PEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x1801A43D0 (-SHCreateAndOrConditionEx@@YAJW4tagCONDITION_TYPE@@PEAUIObjectArray@@PEAUIConditionFactory2@@AEB.c)
 *     ?s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEBU_GUID@@PEAPEAX@Z @ 0x1801A6144 (-s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEB.c)
 *     ?TextToCondition@@YAJPEBGPEAPEAUICondition@@@Z @ 0x1801E523C (-TextToCondition@@YAJPEBGPEAPEAUICondition@@@Z.c)
 *     ?_AddConditionAttribute@@YAJPEAUICondition@@PEBG@Z @ 0x1801E5434 (-_AddConditionAttribute@@YAJPEAUICondition@@PEBG@Z.c)
 *     ExpandWordWheelCondition @ 0x180484C94 (ExpandWordWheelCondition.c)
 */

__int64 __fastcall SHCreateFilterFromFullText(
        __int64 a1,
        const struct _GUID *a2,
        const unsigned __int16 *a3,
        IID *a4,
        void **a5)
{
  int Instance; // ebx
  GUID v10; // xmm0
  struct ICondition *v11; // rsi
  __int64 v12; // rax
  int v13; // r9d
  int v15; // [rsp+28h] [rbp-79h]
  struct ICondition *v16; // [rsp+40h] [rbp-61h] BYREF
  struct IConditionFactory2 *ppv; // [rsp+48h] [rbp-59h] BYREF
  struct IObjectArray *v18; // [rsp+50h] [rbp-51h] BYREF
  struct ICondition *v19; // [rsp+58h] [rbp-49h] BYREF
  struct _tagpropertykey v20; // [rsp+60h] [rbp-41h] BYREF
  PROPERTYKEY v21; // [rsp+74h] [rbp-2Dh]
  PROPERTYKEY v22; // [rsp+88h] [rbp-19h]

  *a5 = 0LL;
  Instance = CEnumerableObjectCollection::CreateInstance(a1, a2, (void **)&v18);
  if ( Instance >= 0 )
  {
    Instance = TextToCondition(a3, &v19);
    if ( Instance >= 0 )
    {
      Instance = CoCreateInstance(
                   &GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
                   0LL,
                   1u,
                   &GUID_71d222e1_432f_429e_8c13_b6dafde5077a,
                   (LPVOID *)&ppv);
      if ( Instance >= 0 )
      {
        v10 = *(GUID *)a1;
        v20.pid = *(_DWORD *)(a1 + 16);
        v20.fmtid = v10;
        v21 = PKEY_DateModified;
        v22 = PKEY_Size;
        Instance = ExpandWordWheelCondition(&v20, 3, v19, ppv, 0, v15, (void **)&v16);
        if ( !Instance )
        {
          v11 = v16;
          Instance = ((__int64 (__fastcall *)(struct IObjectArray *, struct ICondition *))v18->lpVtbl[1].QueryInterface)(
                       v18,
                       v16);
          if ( Instance >= 0 )
          {
            Instance = SHCreateAndOrConditionEx(0, v18, ppv, &GUID_0fc988d4_c935_4b97_a973_46282ea175c8, (void **)&v16);
            if ( Instance >= 0 )
            {
              Instance = _AddConditionAttribute(v16, a3);
              if ( Instance >= 0 )
              {
                if ( *(_DWORD *)(a1 + 16) != PKEY_WordWheel.pid )
                  goto LABEL_12;
                v12 = *(_QWORD *)a1 - *(_QWORD *)&PKEY_WordWheel.fmtid.Data1;
                if ( *(_QWORD *)a1 == *(_QWORD *)&PKEY_WordWheel.fmtid.Data1 )
                  v12 = *(_QWORD *)(a1 + 8) - *(_QWORD *)PKEY_WordWheel.fmtid.Data4;
                v13 = 5;
                if ( v12 )
LABEL_12:
                  v13 = 4;
                Instance = CFilterCondition::s_CreateInstance(
                             (const unsigned __int16 *)a2,
                             0LL,
                             a1,
                             v13 | 2u,
                             v16,
                             a4,
                             a5);
              }
              ((void (__fastcall *)(struct ICondition *))v16->lpVtbl->Release)(v16);
            }
          }
          ((void (__fastcall *)(struct ICondition *))v11->lpVtbl->Release)(v11);
        }
        ((void (__fastcall *)(struct IConditionFactory2 *))ppv->lpVtbl->Release)(ppv);
      }
      ((void (__fastcall *)(struct ICondition *))v19->lpVtbl->Release)(v19);
    }
    ((void (__fastcall *)(struct IObjectArray *))v18->lpVtbl->Release)(v18);
  }
  return (unsigned int)Instance;
}
