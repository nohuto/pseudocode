/*
 * XREFs of ?BeginUpdates@CAllUpViewHost@@UEAAXXZ @ 0x1804263C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopThumbnailWindowFilter@@@WRL@Microsoft@@IEAAKXZ @ 0x18014B8FC (-InternalRelease@-$ComPtr@UIVirtualDesktopThumbnailWindowFilter@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CAllUpViewHost::BeginUpdates(CAllUpViewHost *this)
{
  __int64 v2; // rdi
  __int64 v3; // rbx
  _QWORD *v4; // rax
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = *((_QWORD *)this + 18);
  v3 = v2 + 32LL * *((_QWORD *)this + 19);
  while ( v2 != v3 )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v2 + 8) + 152LL))(*(_QWORD *)(v2 + 8));
    v2 += 32LL;
  }
  v4 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)this - 6) + 64LL))(
                   *((_QWORD *)this - 6),
                   &v5);
  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v4 + 48LL))(*v4);
  Microsoft::WRL::ComPtr<IVirtualDesktopThumbnailWindowFilter>::InternalRelease(&v5);
}
