/*
 * XREFs of sub_1803F9BE0 @ 0x1803F9BE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C113C @ 0x1800C113C (sub_1800C113C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803F9BE0(__int64 a1, volatile signed __int32 *a2)
{
  __int64 v2; // rdi
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 216);
  v6 = 0LL;
  sub_180008184(&v6);
  if ( (*(int (__fastcall **)(__int64, _DWORD *, __int64 *))(*(_QWORD *)v2 + 24LL))(v2, dword_1805FFF50, &v6) >= 0 )
  {
    if ( (unsigned int)sub_1800C113C(a2, *(volatile signed __int32 **)(a1 + 200)) )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 24LL))(v6, (2 * (*(_BYTE *)(a1 + 24) & 1)) | 1u);
    }
    else if ( (unsigned int)sub_1800C113C(a2, *(volatile signed __int32 **)(a1 + 208)) )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 24LL))(v6, (*(_BYTE *)(a1 + 24) & 1) != 0 ? 4 : 2);
    }
  }
  return sub_180008184(&v6);
}
