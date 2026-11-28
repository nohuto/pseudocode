/*
 * XREFs of ?GetCommandVerb@CJumpViewContextMenuWrapper@@UEAAJIPEAPEAG@Z @ 0x1803E6680
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800FE030 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     ?ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z @ 0x1803E654C (-ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z.c)
 */

__int64 __fastcall CJumpViewContextMenuWrapper::GetCommandVerb(
        struct IContextMenu **this,
        unsigned int a2,
        unsigned __int16 **a3)
{
  int CommandStringVerb; // eax
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned int v9; // ebx
  __int64 v10; // rdx
  unsigned __int64 v11; // r9
  __int64 v13; // [rsp+20h] [rbp-248h]
  unsigned __int16 v14[264]; // [rsp+30h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  *a3 = 0LL;
  memset_0(v14, 0, 0x208uLL);
  CommandStringVerb = ContextMenu_GetCommandStringVerb(this[3], a2, (char *)v14, 260);
  v9 = CommandStringVerb;
  if ( CommandStringVerb < 0 )
  {
    v10 = 83LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\twinui\\jumpviewexecutehelper\\lib\\contextmenuwrapper.cpp",
      (const char *)(unsigned int)CommandStringVerb);
    return v9;
  }
  v11 = -1LL;
  do
    ++v11;
  while ( v14[v11] );
  CommandStringVerb = _AllocStringWorker<CTCoAllocPolicy>(v8, v7, v14, v11, v13, a3);
  v9 = CommandStringVerb;
  if ( CommandStringVerb < 0 )
  {
    v10 = 84LL;
    goto LABEL_7;
  }
  return v9;
}
