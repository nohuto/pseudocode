/*
 * XREFs of ?_GetContactCountForPointerId@TouchpadGestureInputProvider@@AEAAJIPEAH@Z @ 0x18053E800
 * Callers:
 *     ?_OnPointerDown@TouchpadGestureInputProvider@@AEAAJI@Z @ 0x18053E900 (-_OnPointerDown@TouchpadGestureInputProvider@@AEAAJI@Z.c)
 *     ?_OnPointerUp@TouchpadGestureInputProvider@@AEAAJI@Z @ 0x18053E9CC (-_OnPointerUp@TouchpadGestureInputProvider@@AEAAJI@Z.c)
 *     ?_OnPointerUpdate@TouchpadGestureInputProvider@@AEAAJI@Z @ 0x18053EA68 (-_OnPointerUpdate@TouchpadGestureInputProvider@@AEAAJI@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800FDF74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801CDDFC (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall TouchpadGestureInputProvider::_GetContactCountForPointerId(
        TouchpadGestureInputProvider *this,
        UINT32 a2,
        int *a3)
{
  unsigned int LastError; // edi
  const char *v6; // r9
  size_t v8; // rax
  POINTER_INFO *v9; // rax
  const char *v10; // r9
  POINTER_INFO *v11; // rbx
  __int64 v12; // rdx
  int v13; // eax
  __int64 v14; // rdx
  POINTER_FLAGS *p_pointerFlags; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  TouchpadGestureInputProvider *pointerCount; // [rsp+30h] [rbp+8h] BYREF

  pointerCount = this;
  LastError = 0;
  *a3 = 0;
  if ( !GetPointerFrameInfo(a2, (UINT32 *)&pointerCount, 0LL) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0xBB,
             (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
             v6);
  v8 = 96LL * (unsigned int)pointerCount;
  if ( !is_mul_ok((unsigned int)pointerCount, 0x60uLL) )
    v8 = -1LL;
  v9 = (POINTER_INFO *)operator new[](v8, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v9;
  if ( v9 )
  {
    if ( GetPointerFrameInfo(a2, (UINT32 *)&pointerCount, v9) )
    {
      v13 = 0;
      if ( (_DWORD)pointerCount )
      {
        v14 = (unsigned int)pointerCount;
        p_pointerFlags = &v11->pointerFlags;
        do
        {
          if ( (*(_BYTE *)p_pointerFlags & 4) != 0 )
            ++v13;
          p_pointerFlags += 24;
          --v14;
        }
        while ( v14 );
      }
      *a3 = v13;
      goto LABEL_16;
    }
    v12 = 191LL;
  }
  else
  {
    v12 = 190LL;
  }
  LastError = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)v12,
                (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgestureinputprovider.cpp",
                v10);
LABEL_16:
  operator delete[](v11);
  return LastError;
}
