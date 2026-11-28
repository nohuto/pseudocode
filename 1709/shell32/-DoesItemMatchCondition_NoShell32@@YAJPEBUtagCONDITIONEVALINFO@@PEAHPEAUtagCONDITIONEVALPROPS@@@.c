/*
 * XREFs of ?DoesItemMatchCondition_NoShell32@@YAJPEBUtagCONDITIONEVALINFO@@PEAHPEAUtagCONDITIONEVALPROPS@@@Z @ 0x180208310
 * Callers:
 *     ?DoesPropertyMatchFilter@@YAHAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEAUIFilterCondition@@@Z @ 0x1802083F8 (-DoesPropertyMatchFilter@@YAHAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@PEAUIFilterCondition@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ??1CConditionEvaluator@@UEAA@XZ @ 0x1801E1B4C (--1CConditionEvaluator@@UEAA@XZ.c)
 *     ?DoesItemMatchCondition@CConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x1801E276C (-DoesItemMatchCondition@CConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z.c)
 *     ?FinalizeDeferredConditions@CConditionEvaluator@@QEAAJXZ @ 0x1801E2D54 (-FinalizeDeferredConditions@CConditionEvaluator@@QEAAJXZ.c)
 *     ?Initialize@CConditionEvaluator@@UEAAJPEBUtagCONDITIONEVALINFO@@H@Z @ 0x1801E3FF0 (-Initialize@CConditionEvaluator@@UEAAJPEBUtagCONDITIONEVALINFO@@H@Z.c)
 */

__int64 __fastcall DoesItemMatchCondition_NoShell32(
        const struct tagCONDITIONEVALINFO *a1,
        int *a2,
        struct tagCONDITIONEVALPROPS *a3)
{
  int v3; // ebx
  int DoesItemMatchCondition; // edi
  int v6; // eax
  _DWORD v8[4]; // [rsp+20h] [rbp-49h] BYREF
  struct ICondition *v9[4]; // [rsp+30h] [rbp-39h] BYREF
  __int128 v10; // [rsp+50h] [rbp-19h]
  __int64 v11; // [rsp+60h] [rbp-9h]
  __int64 v12; // [rsp+68h] [rbp-1h]
  __int64 v13; // [rsp+70h] [rbp+7h]
  int v14; // [rsp+78h] [rbp+Fh]
  __int128 v15; // [rsp+80h] [rbp+17h]
  int v16; // [rsp+90h] [rbp+27h]

  v3 = 0;
  *a2 = 0;
  v9[0] = (struct ICondition *)&CConditionEvaluator::`vftable';
  memset(&v9[1], 0, 24);
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0;
  v15 = 0LL;
  v16 = 0;
  DoesItemMatchCondition = CConditionEvaluator::Initialize((CConditionEvaluator *)v9, a1, 0);
  if ( DoesItemMatchCondition >= 0 )
  {
    DoesItemMatchCondition = CConditionEvaluator::DoesItemMatchCondition(v9, (enum TRIBIT *)v8);
    if ( DoesItemMatchCondition >= 0 )
    {
      v6 = v8[0];
      if ( v8[0] )
      {
LABEL_6:
        LOBYTE(v3) = v6 == 1;
        *a2 = v3;
        goto LABEL_7;
      }
      DoesItemMatchCondition = CConditionEvaluator::FinalizeDeferredConditions((CConditionEvaluator *)v9);
      if ( DoesItemMatchCondition >= 0 )
      {
        HIDWORD(v13) = 1;
        CConditionEvaluator::DoesItemMatchCondition(v9, (enum TRIBIT *)v8);
        v6 = v8[0];
        goto LABEL_6;
      }
    }
  }
LABEL_7:
  CConditionEvaluator::~CConditionEvaluator((CConditionEvaluator *)v9);
  return (unsigned int)DoesItemMatchCondition;
}
