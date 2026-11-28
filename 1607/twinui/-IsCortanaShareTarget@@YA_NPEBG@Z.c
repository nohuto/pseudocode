/*
 * XREFs of ?IsCortanaShareTarget@@YA_NPEBG@Z @ 0x1804F8024
 * Callers:
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_b6194ac357d9ea40b96c7e88a04a93aa_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@_NPEBGU_Nil@wistd@@U12@U12@U12@U12@U12@@wistd@@@details@2@_NPEBGU_Nil@2@U52@U52@U52@U52@U52@@wistd@@UEAA_N$$QEAPEBG@Z @ 0x1804F9280 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_b6194ac357d9ea40b96c7e88a04a93aa_@@$0A@@wistd@@.c)
 * Callees:
 *     <none>
 */

char __fastcall IsCortanaShareTarget(const unsigned __int16 *a1)
{
  char *v2; // rax
  const unsigned __int16 *v3; // rdx
  int v4; // r9d
  int v5; // ecx
  _QWORD v7[2]; // [rsp+0h] [rbp-18h] BYREF
  char v8; // [rsp+10h] [rbp-8h] BYREF

  v7[0] = L"Microsoft.Cortana_8wekyb3d8bbwe!RemindersShareTargetApp";
  v7[1] = L"Microsoft.Windows.Cortana_cw5n1h2txyewy!RemindersShareTargetApp";
  v2 = (char *)v7;
  while ( 1 )
  {
    v3 = a1;
    do
    {
      v4 = *(const unsigned __int16 *)((char *)v3 + *(_QWORD *)v2 - (_QWORD)a1);
      v5 = *v3 - v4;
      if ( v5 )
        break;
      ++v3;
    }
    while ( v4 );
    if ( !v5 )
      break;
    v2 += 8;
    if ( v2 == &v8 )
      return 0;
  }
  return 1;
}
