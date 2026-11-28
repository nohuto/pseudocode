/*
 * XREFs of ?OnCreating@CShellExecute@@UEAAJPEAUICreateProcessInputs@@@Z @ 0x18004BF70
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellExecute::OnCreating(CShellExecute *this, struct ICreateProcessInputs *a2)
{
  int v4; // eax
  struct ICreateProcessInputsVtbl *lpVtbl; // rax
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-20h] BYREF

  if ( (*((_DWORD *)this + 38) & 0x8000) != 0
    && ((int (__fastcall *)(struct ICreateProcessInputs *, __int64 *))a2->lpVtbl->GetCreateFlags)(a2, &v7) >= 0 )
  {
    lpVtbl = a2->lpVtbl;
    LODWORD(v7) = v7 & 0xFFFFFFEF;
    ((void (__fastcall *)(struct ICreateProcessInputs *))lpVtbl->SetCreateFlags)(a2);
  }
  v4 = *((_DWORD *)this + 38);
  if ( ((v4 & 0x400) == 0 || (v4 & 0x4000000) != 0)
    && ((__int64 (__fastcall *)(struct ICreateProcessInputs *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_c09ec04e_f88d_411d_9269_1e327886a4be,
         &v7) >= 0 )
  {
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 40LL))(v7, 1LL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  if ( IUnknown_QueryService(
         *((IUnknown **)this + 24),
         &GUID_c2b937a9_3110_4398_8a56_f34c6342d244,
         &GUID_c2b937a9_3110_4398_8a56_f34c6342d244,
         &ppvOut) >= 0 )
  {
    (*(void (__fastcall **)(void *, struct ICreateProcessInputs *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, a2);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return 0LL;
}
