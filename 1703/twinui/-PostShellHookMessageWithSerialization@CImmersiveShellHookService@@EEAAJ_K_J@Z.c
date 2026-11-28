/*
 * XREFs of ?PostShellHookMessageWithSerialization@CImmersiveShellHookService@@EEAAJ_K_J@Z @ 0x180059400
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveShellHookService::PostShellHookMessageWithSerialization(
        CImmersiveShellHookService *this,
        WPARAM msg,
        LPARAM msgParam)
{
  const unsigned __int64 *v4; // rdx
  __int64 v5; // rbx
  WPARAM *p_wParam; // r11
  __int64 v7; // r10
  __int64 v8; // rcx
  WPARAM wParam; // [rsp+38h] [rbp+10h] BYREF

  wParam = msg;
  if ( !this->_hwndMsgSource )
  {
    ((void (__fastcall *)(CImmersiveShellHookService *))this->PostShellHookMessage)(this);
    return 0LL;
  }
  v4 = s_rgShellHookBitArray;
  v5 = 0LL;
  p_wParam = &wParam;
  v7 = 0LL;
  v8 = 0LL;
  while ( (unsigned __int64)(v8 >> 3) < 0x2D )
  {
    if ( *v4 == *p_wParam )
    {
      v5 |= 1LL << (v8 >> 3);
      ++v4;
      v8 += 8LL;
LABEL_12:
      ++p_wParam;
      v7 += 8LL;
      goto LABEL_7;
    }
    if ( *v4 >= *p_wParam )
      goto LABEL_12;
    ++v4;
    v8 += 8LL;
LABEL_7:
    if ( (unsigned int)(v7 >> 3) )
      break;
  }
  if ( (this->_ullNotifyMask & v5) != 0 )
    PostMessageW(this->_hwndMsgSource, this->_shellHookMessage, wParam, msgParam);
  return 0LL;
}
