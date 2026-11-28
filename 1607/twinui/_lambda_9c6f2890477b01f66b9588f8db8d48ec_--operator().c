/*
 * XREFs of _lambda_9c6f2890477b01f66b9588f8db8d48ec_::operator() @ 0x180127A04
 * Callers:
 *     ??$ForeachApplication@V_lambda_9c6f2890477b01f66b9588f8db8d48ec_@@@CPlaybackManager@@AEAAJPEBGV_lambda_9c6f2890477b01f66b9588f8db8d48ec_@@@Z @ 0x180127234 (--$ForeachApplication@V_lambda_9c6f2890477b01f66b9588f8db8d48ec_@@@CPlaybackManager@@AEAAJPEBGV_.c)
 * Callees:
 *     ?IsInteractive@CImmersiveApp@@UEAAJPEAH@Z @ 0x180099BB0 (-IsInteractive@CImmersiveApp@@UEAAJPEAH@Z.c)
 *     ?IsForeground@CImmersiveApp@@UEAAJPEAH@Z @ 0x180099C20 (-IsForeground@CImmersiveApp@@UEAAJPEAH@Z.c)
 *     ?IsVisible@CImmersiveApp@@UEAAJPEAH@Z @ 0x180099C90 (-IsVisible@CImmersiveApp@@UEAAJPEAH@Z.c)
 *     ?IsRunning@CImmersiveApp@@UEAAJPEAH@Z @ 0x180099D00 (-IsRunning@CImmersiveApp@@UEAAJPEAH@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_9c6f2890477b01f66b9588f8db8d48ec_::operator()(int **a1, CImmersiveApp *a2)
{
  __int64 result; // rax
  __int64 (__fastcall *v5)(CImmersiveApp *, int *); // rax
  int *v6; // rdx
  __int64 (__fastcall *v7)(CImmersiveApp *, int *); // rax
  int *v8; // rdx
  __int64 (__fastcall *v9)(CImmersiveApp *, int *); // rax
  int *v10; // rdx
  __int64 (__fastcall *v11)(CImmersiveApp *, int *); // rax

  result = 0LL;
  if ( **a1
    || ((v5 = *(__int64 (__fastcall **)(CImmersiveApp *, int *))(*(_QWORD *)a2 + 56LL), v5 != CImmersiveApp::IsRunning)
      ? (result = ((__int64 (__fastcall *)(CImmersiveApp *))v5)(a2))
      : (result = CImmersiveApp::IsRunning(a2, *a1)),
        (int)result >= 0) )
  {
    v6 = a1[1];
    if ( !*v6 )
    {
      v7 = *(__int64 (__fastcall **)(CImmersiveApp *, int *))(*(_QWORD *)a2 + 64LL);
      if ( v7 == CImmersiveApp::IsVisible )
        result = CImmersiveApp::IsVisible(a2, v6);
      else
        result = ((__int64 (__fastcall *)(CImmersiveApp *))v7)(a2);
    }
    if ( (int)result >= 0 )
    {
      v8 = a1[2];
      if ( !*v8 )
      {
        v9 = *(__int64 (__fastcall **)(CImmersiveApp *, int *))(*(_QWORD *)a2 + 72LL);
        if ( v9 == CImmersiveApp::IsForeground )
          result = CImmersiveApp::IsForeground(a2, v8);
        else
          result = ((__int64 (__fastcall *)(CImmersiveApp *))v9)(a2);
      }
      if ( (int)result >= 0 )
      {
        v10 = a1[3];
        if ( !*v10 )
        {
          v11 = *(__int64 (__fastcall **)(CImmersiveApp *, int *))(*(_QWORD *)a2 + 168LL);
          if ( v11 == CImmersiveApp::IsInteractive )
            return CImmersiveApp::IsInteractive(a2, v10);
          else
            return ((__int64 (__fastcall *)(CImmersiveApp *))v11)(a2);
        }
      }
    }
  }
  return result;
}
