/*
 * XREFs of ?GetSizeFromTdhType@Xml@Utils@Diagnostics@Microsoft@@SAJW4_TDH_IN_TYPE@@PEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAK@Z @ 0x180183BD0
 * Callers:
 *     ?Execute@CGetWNFStateActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVCScenarioInst@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x180081B30 (-Execute@CGetWNFStateActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@G@std.c)
 *     ?Execute@CToggleTraceWithCustomFilterActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVCScenarioInst@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x1800844C0 (-Execute@CToggleTraceWithCustomFilterActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$c.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Xml::GetSizeFromTdhType(int a1, __int64 a2, int *a3)
{
  int v3; // r10d
  __int64 v4; // rdx
  unsigned int v6; // edx
  int v7; // eax
  int v8; // r9d
  unsigned __int64 v9; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = 0;
  *a3 = 0;
  if ( a2 )
  {
    if ( *(_QWORD *)(a2 + 16) > 0xFFFFFFFFuLL )
    {
      v4 = 650LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v4,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\XmlUtils.h",
        (const char *)0x80070216LL);
      return 2147942934LL;
    }
    v6 = *(_DWORD *)(a2 + 16);
    v7 = -1;
    if ( v6 + 1 >= v6 )
      v7 = v6 + 1;
    *a3 = v7;
    if ( v6 + 1 < v6 )
    {
      v4 = 652LL;
      goto LABEL_4;
    }
  }
  if ( a1 > 300 )
  {
    if ( a1 == 301 )
      return 0LL;
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x2E3,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\XmlUtils.h",
             (const char *)0x32);
  }
  if ( a1 == 300 )
  {
LABEL_43:
    v9 = 2LL * (unsigned int)*a3;
    if ( v9 > 0xFFFFFFFF )
    {
      *a3 = -1;
      v3 = -2147024362;
    }
    else
    {
      *a3 = v9;
    }
    if ( v3 < 0 )
    {
      v4 = 663LL;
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
      v8 = a1 - 20;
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
      v8 = a1 - 15;
      if ( a1 == 15 )
      {
LABEL_36:
        *a3 = 16;
        return 0LL;
      }
    }
LABEL_27:
    if ( v8 != 1 )
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x2E3,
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
      v8 = a1 - 9;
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
           (void *)0x2E3,
           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\XmlUtils.h",
           (const char *)0x32);
}
