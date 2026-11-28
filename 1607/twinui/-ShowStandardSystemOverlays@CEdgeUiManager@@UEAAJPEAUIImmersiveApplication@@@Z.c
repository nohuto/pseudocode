/*
 * XREFs of ?ShowStandardSystemOverlays@CEdgeUiManager@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x18034C820
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEdgeUiManager::ShowStandardSystemOverlays(CEdgeUiManager *this, struct IImmersiveApplication *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 23) + 80LL))(*((_QWORD *)this + 23));
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 1440LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
  v4 = (*(__int64 (__fastcall **)(_QWORD, struct IImmersiveApplication *))(**((_QWORD **)this + 24) + 80LL))(
         *((_QWORD *)this + 24),
         a2);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 1441LL;
    goto LABEL_5;
  }
  return v5;
}
