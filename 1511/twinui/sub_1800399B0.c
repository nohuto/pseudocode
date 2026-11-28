/*
 * XREFs of sub_1800399B0 @ 0x1800399B0
 * Callers:
 *     sub_18001D9C0 @ 0x18001D9C0 (sub_18001D9C0.c)
 *     sub_180514988 @ 0x180514988 (sub_180514988.c)
 *     sub_180534C60 @ 0x180534C60 (sub_180534C60.c)
 * Callees:
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ @ 0x180039AA4 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ.c)
 *     sub_180039AC4 @ 0x180039AC4 (sub_180039AC4.c)
 *     sub_180039B08 @ 0x180039B08 (sub_180039B08.c)
 *     sub_180039CF0 @ 0x180039CF0 (sub_180039CF0.c)
 *     sub_180050D80 @ 0x180050D80 (sub_180050D80.c)
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_1801380D4 @ 0x1801380D4 (sub_1801380D4.c)
 *     sub_18013CE34 @ 0x18013CE34 (sub_18013CE34.c)
 *     sub_180140BA4 @ 0x180140BA4 (sub_180140BA4.c)
 */

void __fastcall sub_1800399B0(HDC hdc, RECT *lprcSrc, RECT *a3, unsigned int a4, HGDIOBJ h)
{
  int v9; // eax
  HGDIOBJ v10; // rbx
  __int64 v11; // rax
  __int64 v12; // rax
  _QWORD v13[3]; // [rsp+30h] [rbp-18h] BYREF

  v9 = sub_18013CE34();
  sub_180140BA4(v9 != 0 ? 1169 : 310);
  if ( !(unsigned __int8)sub_1801380D4(lprcSrc, a3) )
    sub_180050D80(hdc, lprcSrc);
  sub_180050D80(hdc, a3);
  unknown_libname_1(v13);
  v10 = h;
  if ( h || (v11 = sub_180039CF0(a4), sub_180039AC4(v13, v11), (v10 = (HGDIOBJ)v13[0]) != 0LL) )
  {
    v12 = sub_180140BA4(218LL);
    sub_180039B08(hdc, v10, v12 & 0xFFFFFF, a3);
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam((Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam *)v13);
}
