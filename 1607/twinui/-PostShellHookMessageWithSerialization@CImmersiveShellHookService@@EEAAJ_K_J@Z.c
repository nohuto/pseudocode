/*
 * XREFs of ?PostShellHookMessageWithSerialization@CImmersiveShellHookService@@EEAAJ_K_J@Z @ 0x18010AE70
 * Callers:
 *     ??$AddOperation@V_lambda_9f5e0378c1f80d1f3850aec2e7057c94_@@@CDelayIAMOperations@@QEAAKAEBV_lambda_9f5e0378c1f80d1f3850aec2e7057c94_@@W4DELAY_OPERATION_TYPE@@@Z @ 0x18000A694 (--$AddOperation@V_lambda_9f5e0378c1f80d1f3850aec2e7057c94_@@@CDelayIAMOperations@@QEAAKAEBV_lamb.c)
 *     ??$AddOperation@V_lambda_27d5c6bd3555df46180c2775e5ad1d68_@@@CDelayIAMOperations@@QEAAKAEBV_lambda_27d5c6bd3555df46180c2775e5ad1d68_@@W4DELAY_OPERATION_TYPE@@@Z @ 0x180108790 (--$AddOperation@V_lambda_27d5c6bd3555df46180c2775e5ad1d68_@@@CDelayIAMOperations@@QEAAKAEBV_lamb.c)
 *     ??$AddOperation@V_lambda_af154e0da4f5cefd6500f7ba4b7c8077_@@@CDelayIAMOperations@@QEAAKAEBV_lambda_af154e0da4f5cefd6500f7ba4b7c8077_@@W4DELAY_OPERATION_TYPE@@@Z @ 0x1801088C0 (--$AddOperation@V_lambda_af154e0da4f5cefd6500f7ba4b7c8077_@@@CDelayIAMOperations@@QEAAKAEBV_lamb.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveShellHookService::PostShellHookMessageWithSerialization(
        CImmersiveShellHookService *this,
        WPARAM a2,
        LPARAM a3)
{
  __int64 v3; // r9
  WPARAM *v5; // r10
  __int64 v6; // rdx
  WPARAM *p_wParam; // r11
  __int64 v8; // r8
  WPARAM wParam; // [rsp+38h] [rbp+10h] BYREF

  wParam = a2;
  v3 = 0LL;
  if ( !*((_QWORD *)this + 27) )
  {
    (*(void (__fastcall **)(CImmersiveShellHookService *))(*(_QWORD *)this + 40LL))(this);
    return 0LL;
  }
  v5 = (WPARAM *)&unk_180643A90;
  v6 = 0LL;
  p_wParam = &wParam;
  v8 = 0LL;
  while ( (unsigned __int64)(v8 >> 3) < 0x2C )
  {
    if ( *v5 == *p_wParam )
    {
      v3 |= 1LL << (v8 >> 3);
      ++v5;
      v8 += 8LL;
LABEL_12:
      ++p_wParam;
      v6 += 8LL;
      goto LABEL_7;
    }
    if ( *v5 >= *p_wParam )
      goto LABEL_12;
    ++v5;
    v8 += 8LL;
LABEL_7:
    if ( (unsigned int)(v6 >> 3) )
      break;
  }
  if ( (*((_QWORD *)this + 23) & v3) != 0 )
    PostMessageW(*((HWND *)this + 27), *((_DWORD *)this + 44), wParam, a3);
  return 0LL;
}
