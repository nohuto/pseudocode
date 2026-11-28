/*
 * XREFs of ?OnGetFilterCondition@CPercentCategorizer@@MEAAJKPEAPEAUIFilterCondition@@@Z @ 0x1802597A0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHCreateLeafCondition@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x180010100 (-SHCreateLeafCondition@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@PE.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?CreateConditionRange@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@12PEBG3PEAPEAUICondition@@@Z @ 0x180265430 (-CreateConditionRange@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@12P.c)
 *     ?s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEBU_GUID@@PEAPEAX@Z @ 0x18026895C (-s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEB.c)
 *     ?_GetFilterName@CPercentCategorizer@@AEAAJKPEAGK@Z @ 0x1802BBB60 (-_GetFilterName@CPercentCategorizer@@AEAAJKPEAGK@Z.c)
 */

__int64 __fastcall CPercentCategorizer::OnGetFilterCondition(
        CPercentCategorizer *this,
        unsigned int a2,
        struct IFilterCondition **a3,
        unsigned int a4)
{
  int FilterName; // edi
  __int64 v8; // rax
  bool v9; // zf
  char *v10; // rax
  GUID v11; // xmm0
  int v12; // eax
  LONG v13; // ecx
  int v14; // eax
  struct ICondition *v16; // [rsp+40h] [rbp-C0h] BYREF
  PROPVARIANT v17; // [rsp+48h] [rbp-B8h] BYREF
  struct _tagpropertykey v18; // [rsp+60h] [rbp-A0h] BYREF
  PROPVARIANT v19; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int16 v20[1024]; // [rsp+90h] [rbp-70h] BYREF

  *a3 = 0LL;
  FilterName = CPercentCategorizer::_GetFilterName(this, a2, v20, a4);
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
    v11 = *(GUID *)v10;
    v18.pid = *((_DWORD *)v10 + 4);
    v12 = *((_DWORD *)this + 38);
    v18.fmtid = v11;
    if ( v12 )
      v13 = 100 - a2;
    else
      v13 = a2;
    v17.lVal = v13;
    v17.vt = 19;
    if ( a2 == 100 )
    {
      v14 = SHCreateLeafCondition(
              &v18,
              COP_EQUAL,
              &v17,
              &pszPath,
              &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
              (void **)&v16);
    }
    else
    {
      v19.vt = 19;
      if ( v12 )
      {
        v19.lVal = v13 - 10;
        v14 = CreateConditionRange(&v18, COP_GREATERTHAN, &v19, COP_LESSTHANOREQUAL, &v17, 0LL, &pszPath, &v16);
      }
      else
      {
        v19.lVal = v13 + 10;
        v14 = CreateConditionRange(&v18, COP_GREATERTHANOREQUAL, &v17, COP_LESSTHAN, &v19, 0LL, &pszPath, &v16);
      }
    }
    FilterName = v14;
    if ( v14 >= 0 )
    {
      FilterName = CFilterCondition::s_CreateInstance(
                     v20,
                     0LL,
                     (char *)this + 24,
                     0LL,
                     v16,
                     &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
                     a3);
      ((void (__fastcall *)(struct ICondition *))v16->lpVtbl->Release)(v16);
    }
  }
  return (unsigned int)FilterName;
}
