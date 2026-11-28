/*
 * XREFs of ?RegisterCallback@NotesManager@@EEAAJPEAUINotesManagerCallback@@PEAK@Z @ 0x180444590
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$ResultFromException@V_lambda_c08980453fdf8db8b180efb9baf16203_@@@wil@@YAJ$$QEAV_lambda_c08980453fdf8db8b180efb9baf16203_@@@Z @ 0x18043EF24 (--$ResultFromException@V_lambda_c08980453fdf8db8b180efb9baf16203_@@@wil@@YAJ$$QEAV_lambda_c08980.c)
 */

__int64 __fastcall NotesManager::RegisterCallback(
        NotesManager *this,
        struct INotesManagerCallback *a2,
        unsigned int *a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  _QWORD v6[5]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v6[1] = a2;
  v6[0] = (char *)this - 112;
  v6[2] = a3;
  v3 = wil::ResultFromException<_lambda_c08980453fdf8db8b180efb9baf16203_>((__int64)v6);
  v4 = v3;
  if ( v3 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x900,
    (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (const char *)(unsigned int)v3);
  return v4;
}
