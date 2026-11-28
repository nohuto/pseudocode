/*
 * XREFs of ?CreateConditionRange@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@12PEBG3PEAPEAUICondition@@@Z @ 0x180265430
 * Callers:
 *     ?OnGetFilterCondition@CPercentCategorizer@@MEAAJKPEAPEAUIFilterCondition@@@Z @ 0x1802597A0 (-OnGetFilterCondition@CPercentCategorizer@@MEAAJKPEAPEAUIFilterCondition@@@Z.c)
 *     ?_CreateDateTimeConditionRange@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@12HPEAPEAUICondition@@@Z @ 0x1802677F8 (-_CreateDateTimeConditionRange@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVAR.c)
 *     ?CreateFilterConditionRange@@YAJPEBG0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@2300PEAPEAUIFilterCondition@@@Z @ 0x1802B7E90 (-CreateFilterConditionRange@@YAJPEBG0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPV.c)
 * Callees:
 *     ?SHCreateLeafConditionEx@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@PEBG3PEAUIRichChunk@@44PEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x1800101E0 (-SHCreateLeafConditionEx@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@.c)
 *     ?SHCreateConditionFactory@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180010290 (-SHCreateConditionFactory@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?SHCombineMultipleConditionsEx@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IPEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x180266AA0 (-SHCombineMultipleConditionsEx@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IPEAUIConditionFactor.c)
 *     ?SemanticTypeIsNamedEntity@@YAHPEBG@Z @ 0x180267108 (-SemanticTypeIsNamedEntity@@YAHPEBG@Z.c)
 *     ?WritePropVariantForNamedEntity@@YAJAEBUtagPROPVARIANT@@PEBG1PEAG_KPEAPEAGPEA_K@Z @ 0x1802674F0 (-WritePropVariantForNamedEntity@@YAJAEBUtagPROPVARIANT@@PEBG1PEAG_KPEAPEAGPEA_K@Z.c)
 */

__int64 __fastcall CreateConditionRange(
        const struct _tagpropertykey *a1,
        unsigned int a2,
        struct tagPROPVARIANT *a3,
        enum tagCONDITION_OPERATION a4,
        PROPVARIANT *a5,
        const unsigned __int16 *lpString1,
        unsigned __int16 *a7,
        struct ICondition **a8)
{
  enum tagCONDITION_OPERATION v9; // esi
  int v10; // ebx
  GUID *v11; // rdx
  const unsigned __int16 *v12; // rsi
  const unsigned __int16 *v13; // rdx
  int v14; // eax
  unsigned __int64 v18; // [rsp+68h] [rbp-98h] BYREF
  PROPVARIANT *propvarIn; // [rsp+70h] [rbp-90h]
  LPVOID ppv; // [rsp+78h] [rbp-88h] BYREF
  struct tagPROPVARIANT v21; // [rsp+80h] [rbp-80h] BYREF
  struct ICondition *v22; // [rsp+98h] [rbp-68h] BYREF
  void *v23; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int16 v24[1024]; // [rsp+B0h] [rbp-50h] BYREF

  v9 = a4;
  *a8 = 0LL;
  propvarIn = a3;
  v10 = SHCreateConditionFactory(&GUID_71d222e1_432f_429e_8c13_b6dafde5077a, &ppv);
  if ( v10 >= 0 )
  {
    v11 = &GUID_0fc988d4_c935_4b97_a973_46282ea175c8;
    if ( lpString1 )
    {
      if ( (unsigned int)SemanticTypeIsNamedEntity(lpString1) )
      {
        v12 = L"[";
        v13 = L"[";
        if ( a2 != 6 )
          v13 = L"(";
        v10 = WritePropVariantForNamedEntity(propvarIn, v13, L"|", v24, 0x400uLL, (unsigned __int16 **)&v22, &v18);
        if ( v10 >= 0 )
        {
          if ( a5->vt )
          {
            if ( a4 != COP_LESSTHANOREQUAL )
              v12 = L"(";
            v14 = WritePropVariantForNamedEntity(a5, v12, L"|F", (unsigned __int16 *)v22, v18, 0LL, 0LL);
          }
          else
          {
            v14 = StringCchCopyW((char *)v22, v18, (char *)L"+F");
          }
          v10 = v14;
          if ( v14 >= 0 )
          {
            v21.vt = 31;
            v21.hVal.QuadPart = (LONGLONG)v24;
            v10 = SHCreateLeafConditionEx(
                    a1,
                    0,
                    &v21,
                    lpString1,
                    &pszPath,
                    0LL,
                    0LL,
                    0LL,
                    (struct IConditionFactory2 *)ppv,
                    &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                    (void **)&v22);
            if ( v10 >= 0 )
            {
              v10 = (*(__int64 (__fastcall **)(LPVOID, struct ICondition *, __int64))(*(_QWORD *)ppv + 120LL))(
                      ppv,
                      v22,
                      1LL);
              ((void (__fastcall *)(struct ICondition *))v22->lpVtbl->Release)(v22);
            }
          }
        }
        v9 = a4;
      }
      v11 = &GUID_0fc988d4_c935_4b97_a973_46282ea175c8;
    }
    if ( !*a8 )
    {
      v10 = SHCreateLeafConditionEx(
              a1,
              a2,
              propvarIn,
              lpString1,
              a7,
              0LL,
              0LL,
              0LL,
              (struct IConditionFactory2 *)ppv,
              &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
              (void **)&v22);
      if ( v10 >= 0 )
      {
        v10 = SHCreateLeafConditionEx(
                a1,
                v9,
                a5,
                lpString1,
                a7,
                0LL,
                0LL,
                0LL,
                (struct IConditionFactory2 *)ppv,
                &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                &v23);
        if ( v10 >= 0 )
        {
          v10 = SHCombineMultipleConditionsEx(
                  CT_AND_CONDITION,
                  &v22,
                  2u,
                  (struct IConditionFactory2 *)ppv,
                  &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                  (void **)a8);
          (*(void (__fastcall **)(void *))(*(_QWORD *)v23 + 16LL))(v23);
        }
        ((void (__fastcall *)(struct ICondition *))v22->lpVtbl->Release)(v22);
      }
    }
    (*(void (__fastcall **)(LPVOID, GUID *))(*(_QWORD *)ppv + 16LL))(ppv, v11);
  }
  return (unsigned int)v10;
}
