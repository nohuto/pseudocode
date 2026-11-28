/*
 * XREFs of sub_180549CE0 @ 0x180549CE0
 * Callers:
 *     sub_18054A454 @ 0x18054A454 (sub_18054A454.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     PropVariantClear @ 0x18014BE92 (PropVariantClear.c)
 */

__int64 __fastcall sub_180549CE0(__int64 a1, __int64 a2, __int64 *a3, PWSTR *a4)
{
  HRESULT v7; // esi
  __int64 v8; // rax
  __int64 v10; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v11[8]; // [rsp+28h] [rbp-50h] BYREF
  PROPVARIANT propvar; // [rsp+30h] [rbp-48h] BYREF

  v7 = (*(__int64 (__fastcall **)(__int64, PWSTR *))(*(_QWORD *)a1 + 96LL))(a1, a4);
  if ( v7 < 0 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)a1 + 120LL))(a1, &stru_180612478, &v10);
    if ( v7 >= 0 )
    {
      if ( !*((_DWORD *)a3 + 4) )
      {
        v8 = *a3;
        if ( !*a3 )
          v8 = a3[1];
        if ( !v8 )
          goto LABEL_12;
      }
      if ( (*(int (__fastcall **)(__int64, __int64 *, PROPVARIANT *))(*(_QWORD *)v10 + 104LL))(v10, a3, &propvar) < 0
        || (!propvar.vt ? (v7 = -2147467259) : (v7 = PropVariantToStringAlloc(&propvar, a4)),
            PropVariantClear(&propvar),
            v7 < 0) )
      {
LABEL_12:
        v7 = (*(__int64 (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)v10 + 48LL))(v10, 0x40000000LL, v11);
        if ( v7 >= 0 )
          v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, PWSTR *))(*(_QWORD *)v10 + 40LL))(v10, 0LL, a4);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
  }
  return (unsigned int)v7;
}
