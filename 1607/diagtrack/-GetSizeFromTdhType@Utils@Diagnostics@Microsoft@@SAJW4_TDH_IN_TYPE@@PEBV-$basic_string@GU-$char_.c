/*
 * XREFs of ?GetSizeFromTdhType@Utils@Diagnostics@Microsoft@@SAJW4_TDH_IN_TYPE@@PEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAK@Z @ 0x18012877C
 * Callers:
 *     ?Execute@CGetWNFStateAction@Diagnostics@Microsoft@@UEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCInFlightScenario@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x180127650 (-Execute@CGetWNFStateAction@Diagnostics@Microsoft@@UEAAJV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?Execute@CToggleTraceWithCustomFilterAction@Diagnostics@Microsoft@@UEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCInFlightScenario@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x18012FAD0 (-Execute@CToggleTraceWithCustomFilterAction@Diagnostics@Microsoft@@UEAAJV-$basic_string@GU-$char.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::GetSizeFromTdhType(int a1, __int64 a2, unsigned int *a3)
{
  __int64 v3; // rdx
  unsigned int v5; // eax
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  unsigned __int64 v17; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = 0;
  if ( a2 )
  {
    if ( *(_QWORD *)(a2 + 16) > 0xFFFFFFFFuLL )
    {
      v3 = 3807LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v3,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
        (const char *)0x80070216LL);
      return 2147942934LL;
    }
    v5 = *(_DWORD *)(a2 + 16);
    *a3 = v5;
    if ( v5 + 1 < v5 )
    {
      *a3 = -1;
      v3 = 3809LL;
      goto LABEL_4;
    }
    *a3 = v5 + 1;
  }
  if ( a1 > 300 )
  {
    if ( a1 == 301 )
      return 0LL;
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0xF38,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
             (const char *)0x32);
  }
  if ( a1 == 300 )
  {
LABEL_42:
    v17 = 2LL * *a3;
    if ( v17 > 0xFFFFFFFF )
    {
      *a3 = -1;
      v3 = 3820LL;
      goto LABEL_4;
    }
    *a3 = v17;
    return 0LL;
  }
  if ( a1 > 11 )
  {
    if ( a1 > 17 )
    {
      v15 = a1 - 18;
      if ( !v15 )
        goto LABEL_35;
      v16 = v15 - 1;
      if ( !v16 )
      {
        *a3 = 12;
        return 0LL;
      }
      v11 = v16 - 1;
      if ( !v11 )
        goto LABEL_28;
    }
    else
    {
      if ( a1 == 17 )
        goto LABEL_27;
      v12 = a1 - 12;
      if ( !v12 )
        goto LABEL_27;
      v13 = v12 - 1;
      if ( !v13 )
        goto LABEL_28;
      v14 = v13 - 1;
      if ( !v14 )
      {
        *a3 >>= 1;
        return 0LL;
      }
      v11 = v14 - 1;
      if ( !v11 )
      {
LABEL_35:
        *a3 = 16;
        return 0LL;
      }
    }
LABEL_26:
    if ( v11 != 1 )
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0xF38,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
               (const char *)0x32);
LABEL_27:
    *a3 = 8;
    return 0LL;
  }
  if ( a1 == 11 )
    goto LABEL_28;
  if ( a1 > 5 )
  {
    v8 = a1 - 6;
    if ( !v8 )
      goto LABEL_21;
    v9 = v8 - 1;
    if ( v9 )
    {
      v10 = v9 - 1;
      if ( v10 )
      {
        v11 = v10 - 1;
        if ( !v11 )
          goto LABEL_27;
        goto LABEL_26;
      }
    }
LABEL_28:
    *a3 = 4;
    return 0LL;
  }
  if ( a1 == 5 )
  {
LABEL_21:
    *a3 = 2;
    return 0LL;
  }
  if ( !a1 )
  {
    *a3 = 0;
    return 0LL;
  }
  v6 = a1 - 1;
  if ( !v6 )
    goto LABEL_42;
  v7 = v6 - 1;
  if ( !v7 )
    return 0LL;
  if ( (unsigned int)(v7 - 1) <= 1 )
  {
    *a3 = 1;
    return 0LL;
  }
  return wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0xF38,
           (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
           (const char *)0x32);
}
