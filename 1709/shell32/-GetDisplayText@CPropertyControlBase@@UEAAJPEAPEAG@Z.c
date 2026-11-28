/*
 * XREFs of ?GetDisplayText@CPropertyControlBase@@UEAAJPEAPEAG@Z @ 0x180094CA0
 * Callers:
 *     ?GetDisplayText@CDropListControlBase@@UEAAJPEAPEAG@Z @ 0x18028F4B0 (-GetDisplayText@CDropListControlBase@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?v_GetValue@CIconListControl@@EEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800941C0 (-v_GetValue@CIconListControl@@EEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPropertyControlBase::GetDisplayText(CPropertyControlBase *this, unsigned __int16 **a2)
{
  CIconListControl *v4; // rcx
  __int64 (__fastcall *v5)(CIconListControl *, const struct _GUID *, void **); // rax
  int Value; // eax
  int v7; // ebx
  __int64 v9; // rcx
  __int64 v10; // r8
  HRESULT v11; // eax
  void *v12; // [rsp+30h] [rbp-38h] BYREF
  PROPVARIANT propvar; // [rsp+38h] [rbp-30h] BYREF

  *a2 = 0LL;
  v12 = 0LL;
  v4 = (CPropertyControlBase *)((char *)this - 72);
  v5 = *(__int64 (__fastcall **)(CIconListControl *, const struct _GUID *, void **))(*(_QWORD *)v4 + 128LL);
  if ( v5 == CIconListControl::v_GetValue )
    Value = CIconListControl::v_GetValue(v4, &GUID_7af7f355_1066_4e17_b1f2_19fe2f099cd2, &v12);
  else
    Value = v5(v4, &GUID_7af7f355_1066_4e17_b1f2_19fe2f099cd2, &v12);
  v7 = Value;
  if ( Value >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(void *, PROPVARIANT *))(*(_QWORD *)v12 + 40LL))(v12, &propvar);
    if ( v7 >= 0 )
    {
      v9 = *((_QWORD *)this + 2);
      if ( v9 )
      {
        v10 = *((unsigned int *)this + 17);
        if ( (*((_BYTE *)this + 72) & 8) != 0 )
          LODWORD(v10) = v10 | 0x800;
        v11 = (*(__int64 (__fastcall **)(__int64, PROPVARIANT *, __int64, unsigned __int16 **))(*(_QWORD *)v9 + 176LL))(
                v9,
                &propvar,
                v10,
                a2);
      }
      else
      {
        v11 = PropVariantToStringAlloc(&propvar, a2);
      }
      v7 = v11;
      PropVariantClear(&propvar);
    }
  }
  if ( v12 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
  return (unsigned int)v7;
}
