/*
 * XREFs of ?GetSizeFromTdhType@Xml@Utils@Diagnostics@Microsoft@@SAJW4_TDH_IN_TYPE@@PEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAK@Z @ 0x1801936C0
 * Callers:
 *     ?Execute@GetWNFStateActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVScenarioInst@23@PEAVWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x1800114E0 (-Execute@GetWNFStateActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@G@std@.c)
 *     ?Execute@ToggleTraceWithCustomFilterActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVScenarioInst@23@PEAVWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x180014200 (-Execute@ToggleTraceWithCustomFilterActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$ch.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Xml::GetSizeFromTdhType(int a1, __int64 a2, int *a3)
{
  __int64 v3; // rdx
  unsigned int v5; // edx
  int v6; // eax
  int v7; // r9d
  int v8; // eax
  unsigned __int64 v9; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = 0;
  if ( a2 )
  {
    if ( *(_QWORD *)(a2 + 16) > 0xFFFFFFFFuLL )
    {
      v3 = 638LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v3,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\XmlUtils.h",
        (const char *)0x80070216LL);
      return 2147942934LL;
    }
    v5 = *(_DWORD *)(a2 + 16);
    v6 = -1;
    if ( v5 + 1 >= v5 )
      v6 = v5 + 1;
    *a3 = v6;
    if ( v5 + 1 < v5 )
    {
      v3 = 640LL;
      goto LABEL_4;
    }
  }
  if ( a1 > 300 )
  {
    if ( a1 == 301 )
      return 0LL;
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x2D7,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\XmlUtils.h",
             (const char *)0x32);
  }
  if ( a1 == 300 )
  {
LABEL_43:
    v8 = -1;
    v9 = 2LL * (unsigned int)*a3;
    if ( v9 <= 0xFFFFFFFF )
      v8 = 2 * *a3;
    *a3 = v8;
    if ( v9 > 0xFFFFFFFF )
    {
      v3 = 651LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  if ( a1 > 11 )
  {
    if ( a1 > 17 )
    {
      if ( a1 == 18 )
        goto LABEL_36;
      if ( a1 == 19 )
      {
        *a3 = 12;
        return 0LL;
      }
      v7 = a1 - 20;
      if ( a1 == 20 )
        goto LABEL_29;
    }
    else
    {
      switch ( a1 )
      {
        case 17:
        case 12:
          goto LABEL_28;
        case 13:
          goto LABEL_29;
        case 14:
          *a3 = (unsigned int)*a3 >> 1;
          return 0LL;
      }
      v7 = a1 - 15;
      if ( a1 == 15 )
      {
LABEL_36:
        *a3 = 16;
        return 0LL;
      }
    }
LABEL_27:
    if ( v7 != 1 )
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x2D7,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\XmlUtils.h",
               (const char *)0x32);
LABEL_28:
    *a3 = 8;
    return 0LL;
  }
  if ( a1 == 11 )
    goto LABEL_29;
  if ( a1 > 5 )
  {
    if ( a1 == 6 )
      goto LABEL_22;
    if ( a1 != 7 && a1 != 8 )
    {
      v7 = a1 - 9;
      if ( a1 == 9 )
        goto LABEL_28;
      goto LABEL_27;
    }
LABEL_29:
    *a3 = 4;
    return 0LL;
  }
  switch ( a1 )
  {
    case 5:
LABEL_22:
      *a3 = 2;
      return 0LL;
    case 0:
      *a3 = 0;
      return 0LL;
    case 1:
      goto LABEL_43;
    case 2:
      return 0LL;
  }
  if ( (unsigned int)(a1 - 3) <= 1 )
  {
    *a3 = 1;
    return 0LL;
  }
  return wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x2D7,
           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\XmlUtils.h",
           (const char *)0x32);
}
