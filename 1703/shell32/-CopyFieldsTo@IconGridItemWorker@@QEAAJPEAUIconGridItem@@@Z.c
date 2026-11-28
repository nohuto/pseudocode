/*
 * XREFs of ?CopyFieldsTo@IconGridItemWorker@@QEAAJPEAUIconGridItem@@@Z @ 0x180083644
 * Callers:
 *     ?GetIcons@DesktopData@@QEBAJPEAUIconGridItem@@_K@Z @ 0x1800824A8 (-GetIcons@DesktopData@@QEBAJPEAUIconGridItem@@_K@Z.c)
 *     ?GetIconCopies@WorkspaceData@@QEBAJQEAVIconGridItemWorker@@_K@Z @ 0x1804D7A50 (-GetIconCopies@WorkspaceData@@QEBAJQEAVIconGridItemWorker@@_K@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BAD24 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall IconGridItemWorker::CopyFieldsTo(IconGridItemWorker *this, struct IconGridItem *a2)
{
  __int64 v2; // rdi
  _WORD *v4; // rsi
  _WORD *v5; // rax
  _WORD *v6; // rbx
  void **v7; // rsi
  void *v8; // rbp
  DWORD LastError; // edi
  int v11; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = -1LL;
  *(_QWORD *)a2 = *((_QWORD *)this + 2);
  *((_DWORD *)a2 + 2) = *((_DWORD *)this + 6);
  v4 = (_WORD *)*((_QWORD *)this + 4);
  do
    ++v2;
  while ( v4[v2] );
  v5 = CoTaskMemAlloc(2 * v2 + 2);
  v6 = v5;
  if ( v5 )
  {
    if ( v4 )
      memcpy_s(v5, 2 * v2 + 2, v4, 2 * v2);
    else
      *v5 = 0;
    v6[v2] = 0;
  }
  v7 = (void **)((char *)a2 + 16);
  if ( (int *)((char *)a2 + 16) != &v11 )
  {
    v8 = *v7;
    if ( *v7 )
    {
      LastError = GetLastError();
      CoTaskMemFree(v8);
      SetLastError(LastError);
    }
    *v7 = v6;
    v6 = 0LL;
  }
  if ( v6 )
    CoTaskMemFree(v6);
  if ( *v7 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x57,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp",
    (const char *)0x8007000ELL,
    v11);
  return 2147942414LL;
}
