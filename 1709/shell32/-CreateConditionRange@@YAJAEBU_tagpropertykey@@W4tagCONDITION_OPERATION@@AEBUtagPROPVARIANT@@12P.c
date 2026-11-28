/*
 * XREFs of ?CreateConditionRange@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@12PEBG3PEAPEAUICondition@@@Z @ 0x18019E890
 * Callers:
 *     ?OnGetFilterCondition@CPercentCategorizer@@MEAAJKPEAPEAUIFilterCondition@@@Z @ 0x180193AC0 (-OnGetFilterCondition@CPercentCategorizer@@MEAAJKPEAPEAUIFilterCondition@@@Z.c)
 *     ?_CreateDateTimeConditionRange@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@12HPEAPEAUICondition@@@Z @ 0x1801A0ADC (-_CreateDateTimeConditionRange@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVAR.c)
 *     ?CreateFilterConditionRange@@YAJPEBG0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@2300PEAPEAUIFilterCondition@@@Z @ 0x180207D80 (-CreateFilterConditionRange@@YAJPEBG0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPV.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?SHCombineMultipleConditionsEx@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IPEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x18019FD20 (-SHCombineMultipleConditionsEx@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IPEAUIConditionFactor.c)
 *     ?SHCreateLeafConditionEx@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@PEBG3PEAUIRichChunk@@44PEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x18019FEC0 (-SHCreateLeafConditionEx@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@.c)
 *     ?SemanticTypeIsNamedEntity@@YAHPEBG@Z @ 0x1801A0430 (-SemanticTypeIsNamedEntity@@YAHPEBG@Z.c)
 *     ?WritePropVariantForNamedEntity@@YAJAEBUtagPROPVARIANT@@PEBG1PEAG_KPEAPEAGPEA_K@Z @ 0x1801A07F8 (-WritePropVariantForNamedEntity@@YAJAEBUtagPROPVARIANT@@PEBG1PEAG_KPEAPEAGPEA_K@Z.c)
 */

HRESULT __fastcall CreateConditionRange(
        const struct _tagpropertykey *a1,
        enum tagCONDITION_OPERATION a2,
        struct tagPROPVARIANT *a3,
        enum tagCONDITION_OPERATION a4,
        PROPVARIANT *a5,
        const unsigned __int16 *lpString1,
        unsigned __int16 *a7,
        struct ICondition **a8)
{
  enum tagCONDITION_OPERATION v8; // esi
  HRESULT result; // eax
  int v11; // ebx
  const unsigned __int16 *v12; // rsi
  const unsigned __int16 *v13; // rdx
  struct ICondition *v14; // rdx
  unsigned __int16 *v15; // rcx
  __int64 v16; // r8
  signed __int64 v17; // r9
  unsigned __int16 v18; // ax
  unsigned __int16 *v21; // [rsp+68h] [rbp-98h] BYREF
  PROPVARIANT *propvarIn; // [rsp+70h] [rbp-90h]
  struct IConditionFactory2 *ppv; // [rsp+78h] [rbp-88h] BYREF
  struct tagPROPVARIANT v24; // [rsp+80h] [rbp-80h] BYREF
  struct ICondition *v25; // [rsp+98h] [rbp-68h] BYREF
  void *v26; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int16 v27[1024]; // [rsp+B0h] [rbp-50h] BYREF

  v8 = a4;
  *a8 = 0LL;
  propvarIn = a3;
  result = CoCreateInstance(
             &GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
             0LL,
             1u,
             &GUID_71d222e1_432f_429e_8c13_b6dafde5077a,
             (LPVOID *)&ppv);
  v11 = result;
  if ( result < 0 )
    return result;
  if ( lpString1 && (unsigned int)SemanticTypeIsNamedEntity(lpString1) )
  {
    v12 = L"[";
    v13 = L"[";
    if ( a2 != COP_GREATERTHANOREQUAL )
      v13 = L"(";
    v11 = WritePropVariantForNamedEntity(propvarIn, v13, L"|", v27, 0x400uLL, &v21, (unsigned __int64 *)&v25);
    if ( v11 < 0 )
      goto LABEL_28;
    if ( a5->vt )
    {
      if ( a4 != COP_LESSTHANOREQUAL )
        v12 = L"(";
      v11 = WritePropVariantForNamedEntity(a5, v12, L"|F", v21, (unsigned __int64)v25, 0LL, 0LL);
    }
    else
    {
      v14 = v25;
      v11 = 0;
      if ( (unsigned __int64)&v25[-1].lpVtbl + 7 > 0x7FFFFFFE )
        v11 = -2147024809;
      if ( v11 < 0 )
      {
        if ( v25 )
          *v21 = 0;
      }
      else
      {
        v15 = v21;
        v11 = 0;
        if ( !v25 )
          goto LABEL_18;
        v16 = 2147483646LL - (_QWORD)v25;
        v17 = (char *)L"+F" - (char *)v21;
        while ( (struct ICondition *)((char *)v14 + v16) )
        {
          v18 = *(unsigned __int16 *)((char *)v15 + v17);
          if ( !v18 )
            break;
          *v15++ = v18;
          v14 = (struct ICondition *)((char *)v14 - 1);
          if ( !v14 )
            goto LABEL_18;
        }
        if ( !v14 )
        {
LABEL_18:
          --v15;
          v11 = -2147024774;
        }
        *v15 = 0;
      }
    }
    if ( v11 >= 0 )
    {
      v24.vt = 31;
      v24.hVal.QuadPart = (LONGLONG)v27;
      v11 = SHCreateLeafConditionEx(
              a1,
              COP_IMPLICIT,
              &v24,
              lpString1,
              &pszStart,
              0LL,
              0LL,
              0LL,
              ppv,
              &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
              (void **)&v25);
      if ( v11 >= 0 )
      {
        v11 = ((__int64 (__fastcall *)(struct IConditionFactory2 *, struct ICondition *, __int64))ppv->lpVtbl->ResolveCondition)(
                ppv,
                v25,
                1LL);
        ((void (__fastcall *)(struct ICondition *))v25->lpVtbl->Release)(v25);
      }
LABEL_28:
      v8 = a4;
      goto LABEL_29;
    }
    v8 = a4;
  }
LABEL_29:
  if ( !*a8 )
  {
    v11 = SHCreateLeafConditionEx(
            a1,
            a2,
            propvarIn,
            lpString1,
            a7,
            0LL,
            0LL,
            0LL,
            ppv,
            &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
            (void **)&v25);
    if ( v11 >= 0 )
    {
      v11 = SHCreateLeafConditionEx(
              a1,
              v8,
              a5,
              lpString1,
              a7,
              0LL,
              0LL,
              0LL,
              ppv,
              &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
              &v26);
      if ( v11 >= 0 )
      {
        v11 = SHCombineMultipleConditionsEx(
                CT_AND_CONDITION,
                &v25,
                2u,
                ppv,
                &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                (void **)a8);
        (*(void (__fastcall **)(void *))(*(_QWORD *)v26 + 16LL))(v26);
      }
      ((void (__fastcall *)(struct ICondition *))v25->lpVtbl->Release)(v25);
    }
  }
  ((void (__fastcall *)(struct IConditionFactory2 *))ppv->lpVtbl->Release)(ppv);
  return v11;
}
