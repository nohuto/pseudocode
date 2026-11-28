/*
 * XREFs of ??$find_if@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@std@@V_lambda_348af347119568c9d78ca26cce4f823e_@@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@0@V10@0V_lambda_348af347119568c9d78ca26cce4f823e_@@@Z @ 0x1803BA634
 * Callers:
 *     ?SelectSystemTool@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@AEBW4InputDialMenuGlobalTool@InputDialCommon@@PEA_N@Z @ 0x1803CA3E8 (-SelectSystemTool@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@AEBW4InputDialMenuGlobalTool@InputDialC.c)
 * Callees:
 *     ??0InputDialMenuItem@@QEAA@AEBU0@@Z @ 0x1803A3170 (--0InputDialMenuItem@@QEAA@AEBU0@@Z.c)
 *     ??1InputDialMenuItem@@QEAA@XZ @ 0x1803A328C (--1InputDialMenuItem@@QEAA@XZ.c)
 */

const struct InputDialMenuItem **__fastcall std::find_if<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<InputDialMenuItem>>>,_lambda_348af347119568c9d78ca26cce4f823e_>(
        const struct InputDialMenuItem **a1,
        const struct InputDialMenuItem *a2,
        const struct InputDialMenuItem *a3,
        _DWORD *a4)
{
  const struct InputDialMenuItem *i; // rsi
  InputDialMenuItem *v8; // rax
  bool v9; // di
  _BYTE v11[112]; // [rsp+20h] [rbp-88h] BYREF

  for ( i = a2; i != a3; i = (const struct InputDialMenuItem *)((char *)i + 104) )
  {
    v8 = InputDialMenuItem::InputDialMenuItem((InputDialMenuItem *)v11, i);
    v9 = *(_DWORD *)v8 == *a4;
    InputDialMenuItem::~InputDialMenuItem(v8);
    if ( v9 )
      break;
  }
  *a1 = i;
  return a1;
}
