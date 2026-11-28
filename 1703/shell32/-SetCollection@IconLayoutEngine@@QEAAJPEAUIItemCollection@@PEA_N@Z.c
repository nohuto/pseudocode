/*
 * XREFs of ?SetCollection@IconLayoutEngine@@QEAAJPEAUIItemCollection@@PEA_N@Z @ 0x1800CDC54
 * Callers:
 *     _lambda_8976a2147abedf6ab073b768318fb32e_::operator() @ 0x180111A90 (_lambda_8976a2147abedf6ab073b768318fb32e_--operator().c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIItemCollection@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItemCollection@@@Z @ 0x1800C26A8 (--4-$ComPtr@UIItemCollection@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItemCollection@@@Z.c)
 *     ?UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z @ 0x1800CD728 (-UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IconLayoutEngine::SetCollection(IconLayoutEngine *this, struct IItemCollection *a2, bool *a3)
{
  _QWORD *v3; // r14
  int updated; // edi
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = (_QWORD *)((char *)this + 216);
  *a3 = 0;
  Microsoft::WRL::ComPtr<IItemCollection>::operator=((__int64 *)this + 27, (__int64)a2);
  updated = (*(__int64 (__fastcall **)(_QWORD, char *))(*(_QWORD *)*v3 + 48LL))(*v3, (char *)this + 224);
  if ( updated < 0 )
  {
    v10 = 113LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v10,
      (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)(unsigned int)updated);
    return (unsigned int)updated;
  }
  if ( !*(_QWORD *)this || !*((_QWORD *)this + 29) )
    return 0LL;
  updated = IconLayoutEngine::UpdateView(this, 0LL);
  if ( updated < 0 )
  {
    v10 = 117LL;
    goto LABEL_10;
  }
  if ( !*((_BYTE *)this + 228) )
    return 0LL;
  v7 = (*(__int64 (__fastcall **)(_QWORD, char *))(*(_QWORD *)*v3 + 48LL))(*v3, (char *)this + 224);
  v8 = v7;
  if ( v7 >= 0 )
  {
    *a3 = 1;
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x79,
    (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
    (const char *)(unsigned int)v7);
  return v8;
}
