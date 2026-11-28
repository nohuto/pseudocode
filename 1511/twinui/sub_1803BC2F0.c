/*
 * XREFs of sub_1803BC2F0 @ 0x1803BC2F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_1803BC2F0(__int64 a1)
{
  unsigned int v1; // ebp
  __int64 v3; // rdi
  __int64 v4; // rbp
  _DWORD *v5; // rax
  _QWORD *v6; // rax

  v1 = *(_DWORD *)(a1 + 864);
  if ( v1 )
  {
    v3 = *(_QWORD *)(a1 + 744);
    if ( v3 )
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v3 + 104LL))(*(_QWORD *)(a1 + 744), v1);
  }
  v4 = *(_QWORD *)(a1 + 680);
  if ( v4 )
    (*(void (__fastcall **)(_QWORD, __int128 *, _QWORD, _QWORD))(**(_QWORD **)(v4 + 16) + 32LL))(
      *(_QWORD *)(v4 + 16),
      &xmmword_1805EE448,
      *(_QWORD *)(a1 + 680),
      0LL);
  if ( *(_BYTE *)(a1 + 856) )
  {
    v5 = *(_DWORD **)(a1 + 848);
    *(_BYTE *)(a1 + 856) = 0;
    *v5 = 0;
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 776) + 48LL))(*(_QWORD *)(a1 + 776));
  }
  v6 = *(_QWORD **)(a1 + 712);
  if ( v6 )
  {
    v6[10] = &off_18075D798;
    v6[11] = &off_18075D798;
    v6[12] = &off_18075D798;
  }
  sub_180008184((__int64 *)(a1 + 776));
  DirectUI::Element::OnDestroy((DirectUI::Element *)a1);
}
