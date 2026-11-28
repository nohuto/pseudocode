/*
 * XREFs of ?OnGetFilterCondition@CPercentCategorizer@@MEAAJKPEAPEAUIFilterCondition@@@Z @ 0x18025A350
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateLeafCondition @ 0x1800119A0 (SHCreateLeafCondition.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEBU_GUID@@PEAPEAX@Z @ 0x18014DEBC (-s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEB.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetFilterName@CPercentCategorizer@@AEAAJKPEAGK@Z @ 0x18025C184 (-_GetFilterName@CPercentCategorizer@@AEAAJKPEAGK@Z.c)
 *     CreateConditionRange @ 0x18052A510 (CreateConditionRange.c)
 */

__int64 __fastcall CPercentCategorizer::OnGetFilterCondition(
        CPercentCategorizer *this,
        unsigned int a2,
        struct IFilterCondition **a3,
        unsigned int a4)
{
  int FilterName; // esi
  __int64 v8; // rax
  bool v9; // zf
  char *v10; // rax
  __int128 v11; // xmm0
  int v12; // eax
  LONG v13; // ecx
  int v14; // eax
  BOOL v16[2]; // [rsp+40h] [rbp-C0h] BYREF
  PROPVARIANT v17; // [rsp+48h] [rbp-B8h] BYREF
  PROPVARIANT v18; // [rsp+60h] [rbp-A0h] BYREF
  int v19[4]; // [rsp+78h] [rbp-88h] BYREF
  int v20; // [rsp+88h] [rbp-78h]
  unsigned __int16 v21[1024]; // [rsp+90h] [rbp-70h] BYREF

  *a3 = 0LL;
  FilterName = CPercentCategorizer::_GetFilterName(this, a2, v21, a4);
  if ( FilterName >= 0 )
  {
    if ( *((_DWORD *)this + 43) )
      goto LABEL_6;
    v8 = *(_QWORD *)((char *)this + 156) - *(_QWORD *)&PKEY_Null.fmtid.Data1;
    if ( !v8 )
      v8 = *(_QWORD *)((char *)this + 164) - *(_QWORD *)PKEY_Null.fmtid.Data4;
    v9 = v8 == 0;
    v10 = (char *)this + 24;
    if ( !v9 )
LABEL_6:
      v10 = (char *)this + 156;
    v11 = *(_OWORD *)v10;
    v20 = *((_DWORD *)v10 + 4);
    v12 = *((_DWORD *)this + 38);
    *(_OWORD *)v19 = v11;
    if ( v12 )
      v13 = 100 - a2;
    else
      v13 = a2;
    v17.lVal = v13;
    v17.vt = 19;
    if ( a2 == 100 )
    {
      v14 = SHCreateLeafCondition(
              (int)v19,
              1,
              (int)&v17,
              (__int64)&pvParam,
              (__int64)&GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
              v16);
    }
    else
    {
      v18.vt = 19;
      if ( v12 )
      {
        v18.lVal = v13 - 10;
        v14 = CreateConditionRange((int)v19, 4, (int)&v18, 5, &v17, 0LL, (__int64)&pvParam, (__int64)v16);
      }
      else
      {
        v18.lVal = v13 + 10;
        v14 = CreateConditionRange((int)v19, 6, (int)&v17, 3, &v18, 0LL, (__int64)&pvParam, (__int64)v16);
      }
    }
    FilterName = v14;
    if ( v14 >= 0 )
    {
      FilterName = CFilterCondition::s_CreateInstance(
                     (__int64)v21,
                     0LL,
                     (__int64)this + 24,
                     0,
                     *(__int64 *)v16,
                     &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
                     (void **)a3);
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v16 + 16LL))(*(_QWORD *)v16);
    }
  }
  return (unsigned int)FilterName;
}
