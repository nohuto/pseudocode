/*
 * XREFs of _lambda_6653e6f7f92ce97e457d03848f222051_::operator() @ 0x18003A810
 * Callers:
 *     ?ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEAK12@Z @ 0x18003A5C0 (-ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEA.c)
 *     ?ValidateContainerPathAndGetDepth@SettingValidator@@SAJKPEBGPEAK@Z @ 0x180067308 (-ValidateContainerPathAndGetDepth@SettingValidator@@SAJKPEBGPEAK@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053560 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall lambda_6653e6f7f92ce97e457d03848f222051_::operator()(__int64 a1)
{
  _WORD *v1; // rdx
  int v3; // r9d
  int v4; // r8d
  _QWORD *v5; // rax
  _WORD *v6; // rdx
  __int64 v7; // r11
  __int64 v8; // r10
  _QWORD *v9; // rax
  unsigned int v10; // ebx
  __int64 v11; // rdx
  int v12; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !**(_QWORD **)a1 )
  {
    v10 = -2147024809;
    v11 = 40LL;
    goto LABEL_18;
  }
  v1 = **(_WORD ***)(a1 + 8);
  if ( !v1 || !*v1 )
    return 0LL;
  if ( *v1 == 92 )
  {
    v10 = -2147024735;
    v11 = 44LL;
    goto LABEL_18;
  }
  v3 = 0;
  v4 = 0;
  **(_DWORD **)(a1 + 16) = 1;
  v5 = *(_QWORD **)(a1 + 8);
  v6 = (_WORD *)*v5;
  if ( !*(_WORD *)*v5 )
  {
LABEL_10:
    if ( *(_WORD *)(**(_QWORD **)(a1 + 8) + 2LL * (v4 - 1)) != 92 && v4 - v3 > 255 )
    {
      v10 = -2147009078;
      v11 = 77LL;
      goto LABEL_18;
    }
    return 0LL;
  }
  v7 = 0LL;
  v8 = 0LL;
  while ( 1 )
  {
    if ( v6[v8] != 92 )
      goto LABEL_9;
    if ( v3 == v4 )
      break;
    if ( v4 - v3 > 255 )
    {
      v10 = -2147009078;
      v11 = 61LL;
      goto LABEL_18;
    }
    v3 = v4 + 1;
    if ( v6[v8 + 1] )
      ++**(_DWORD **)(a1 + 16);
LABEL_9:
    v9 = *(_QWORD **)(a1 + 8);
    ++v7;
    ++v4;
    v6 = (_WORD *)*v9;
    v8 = v7;
    if ( !*(_WORD *)(2 * v7 + *v9) )
      goto LABEL_10;
  }
  v10 = -2147024735;
  v11 = 58LL;
LABEL_18:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
    (const char *)v10,
    v12);
  return v10;
}
