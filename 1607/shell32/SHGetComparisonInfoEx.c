/*
 * XREFs of SHGetComparisonInfoEx @ 0x180320714
 * Callers:
 *     ?CPL_TokenizeDisjunctiveNormalFormWordPrefixCondition@@YAJPEAUICondition@@PEAUIConditionFactory2@@PEAPEAU1@@Z @ 0x18031F610 (-CPL_TokenizeDisjunctiveNormalFormWordPrefixCondition@@YAJPEAUICondition@@PEAUIConditionFactory2.c)
 *     ?ExpandWordWheelLeafCondition@@YAJPEAU_tagpropertykey@@HPEAUICondition@@PEAUIConditionFactory2@@HAEBU_GUID@@PEAPEAX@Z @ 0x18050099C (-ExpandWordWheelLeafCondition@@YAJPEAU_tagpropertykey@@HPEAUICondition@@PEAUIConditionFactory2@@.c)
 *     ?_GetWholePropertyCondition@@YAJPEAUICondition@@PEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x1805018F4 (-_GetWholePropertyCondition@@YAJPEAUICondition@@PEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SHGetComparisonInfoEx(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *),
        __int64 a2,
        _DWORD *a3,
        PROPVARIANT *a4,
        LPVOID *a5,
        LPVOID *a6,
        _QWORD *a7,
        _QWORD *a8,
        _QWORD *a9)
{
  _QWORD *v10; // rbp
  _QWORD *v11; // r15
  int v13; // ebx
  int v14; // ebp
  int v15; // r15d
  int v16; // eax
  int v18; // [rsp+30h] [rbp-78h]
  int v19; // [rsp+34h] [rbp-74h]
  __int64 v21; // [rsp+50h] [rbp-58h] BYREF

  v10 = a7;
  v11 = a8;
  v13 = (**a1)(a1, &GUID_0db8851d_2e5b_47eb_9208_d28c325a01d7, &v21);
  if ( v13 < 0 )
    goto LABEL_35;
  v18 = (*(__int64 (__fastcall **)(__int64, __int64, _DWORD *, PROPVARIANT *))(*(_QWORD *)v21 + 128LL))(v21, a2, a3, a4);
  if ( a5 )
    v14 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v21 + 88LL))(v21, a5);
  else
    v14 = 0;
  if ( a6 )
    v15 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v21 + 120LL))(v21, a6);
  else
    v15 = 0;
  v16 = (*(__int64 (__fastcall **)(__int64, _QWORD *, _QWORD *, _QWORD *))(*(_QWORD *)v21 + 104LL))(v21, a7, a8, a9);
  v19 = v16;
  if ( v18 < 0 || v14 < 0 || v15 < 0 || v16 < 0 )
  {
    if ( a4 )
      PropVariantClear(a4);
    if ( a5 )
      CoTaskMemFree(*a5);
    if ( a6 )
      CoTaskMemFree(*a6);
    if ( a7 && *a7 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a7 + 16LL))(*a7);
    if ( a8 && *a8 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a8 + 16LL))(*a8);
    if ( a9 && *a9 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a9 + 16LL))(*a9);
    if ( v18 >= 0 )
    {
      if ( v14 >= 0 )
      {
        v13 = v19;
        if ( v15 < 0 )
          v13 = v15;
      }
      else
      {
        v13 = v14;
      }
    }
    else
    {
      v13 = v18;
    }
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
  if ( v13 < 0 )
  {
    v11 = a8;
    v10 = a7;
LABEL_35:
    if ( a2 )
    {
      *(_QWORD *)a2 = 0LL;
      *(_QWORD *)(a2 + 8) = 0LL;
      *(_DWORD *)(a2 + 16) = 0;
    }
    if ( a3 )
      *a3 = 0;
    if ( a4 )
    {
      *(_QWORD *)&a4->vt = 0LL;
      a4->hVal.QuadPart = 0LL;
      a4->bstrblobVal.pData = 0LL;
    }
    if ( a5 )
      *a5 = 0LL;
    if ( a6 )
      *a6 = 0LL;
    if ( v10 )
      *v10 = 0LL;
    if ( v11 )
      *v11 = 0LL;
    if ( a9 )
      *a9 = 0LL;
  }
  return (unsigned int)v13;
}
