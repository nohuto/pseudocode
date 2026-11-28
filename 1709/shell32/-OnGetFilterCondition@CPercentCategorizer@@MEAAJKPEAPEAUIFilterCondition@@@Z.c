/*
 * XREFs of ?OnGetFilterCondition@CPercentCategorizer@@MEAAJKPEAPEAUIFilterCondition@@@Z @ 0x180193AC0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?CreateConditionRange@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@12PEBG3PEAPEAUICondition@@@Z @ 0x18019E890 (-CreateConditionRange@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@12P.c)
 *     ?s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEBU_GUID@@PEAPEAX@Z @ 0x1801A1BB4 (-s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEB.c)
 *     ?SHCreateLeafCondition@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1801DAAC0 (-SHCreateLeafCondition@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@PE.c)
 *     ?_GetFilterName@CPercentCategorizer@@AEAAJKPEAGK@Z @ 0x18020B5AC (-_GetFilterName@CPercentCategorizer@@AEAAJKPEAGK@Z.c)
 */

__int64 __fastcall CPercentCategorizer::OnGetFilterCondition(
        CPercentCategorizer *this,
        unsigned int a2,
        struct IFilterCondition **a3,
        unsigned int a4)
{
  int FilterName; // ebx
  __int64 v8; // rax
  bool v9; // zf
  __int64 v10; // rax
  GUID v11; // xmm0
  LONG v12; // ecx
  int v13; // eax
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
    v10 = 24LL;
    if ( !v9 )
LABEL_6:
      v10 = 156LL;
    v11 = *(GUID *)((char *)this + v10);
    v12 = 100 - a2;
    v18.pid = *(_DWORD *)((char *)this + v10 + 16);
    v13 = *((_DWORD *)this + 38);
    v17.vt = 19;
    v18.fmtid = v11;
    if ( !v13 )
      v12 = a2;
    v17.lVal = v12;
    if ( a2 == 100 )
    {
      v14 = SHCreateLeafCondition(
              &v18,
              COP_EQUAL,
              &v17,
              &pszStart,
              &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
              (void **)&v16);
    }
    else
    {
      v19.vt = 19;
      if ( v13 )
      {
        v19.lVal = v12 - 10;
        v14 = CreateConditionRange(&v18, COP_GREATERTHAN, &v19, COP_LESSTHANOREQUAL, &v17, 0LL, &pszStart, &v16);
      }
      else
      {
        v19.lVal = v12 + 10;
        v14 = CreateConditionRange(&v18, COP_GREATERTHANOREQUAL, &v17, COP_LESSTHAN, &v19, 0LL, &pszStart, &v16);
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
