/*
 * XREFs of sub_18020C640 @ 0x18020C640
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180034D98 @ 0x180034D98 (sub_180034D98.c)
 *     sub_1800B79AC @ 0x1800B79AC (sub_1800B79AC.c)
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18020C640(__int64 a1)
{
  unsigned int v2; // ebp
  volatile signed __int32 *v3; // rbx
  __int64 (__fastcall *v4)(volatile signed __int32 *); // rdi
  __int64 v6; // [rsp+50h] [rbp+8h] BYREF
  volatile signed __int32 *v7; // [rsp+58h] [rbp+10h] BYREF

  v2 = 1;
  if ( *(_BYTE *)(a1 + 60) )
  {
    v2 = 0;
    EnableWindow(*(HWND *)(a1 + 48), 1);
    *(_BYTE *)(a1 + 60) = 0;
  }
  v7 = 0LL;
  if ( *(_QWORD *)(a1 + 64)
    && (int)sub_1800B79AC((__int64 *)(a1 + 64), (const IID *)dword_18061F240, (LPVOID *)&v7, 1) >= 0 )
  {
    v6 = 0LL;
    sub_180008184(&v6);
    sub_180034D98(&v7, (__int64)&unk_18061FB88, &v6);
    if ( v6 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 96LL))(v6, *(_QWORD *)(a1 + 80));
    sub_180008184(&v6);
  }
  v3 = v7;
  if ( v7 )
  {
    v7 = 0LL;
    v4 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 16LL);
    if ( v4 == sub_18011ABA0 )
      sub_18011ABA0(v3);
    else
      v4(v3);
  }
  return v2;
}
