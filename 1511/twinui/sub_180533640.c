/*
 * XREFs of sub_180533640 @ 0x180533640
 * Callers:
 *     sub_180531AF0 @ 0x180531AF0 (sub_180531AF0.c)
 * Callees:
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ @ 0x180039AA4 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ.c)
 *     unknown_libname_6 @ 0x180132E58 (unknown_libname_6.c)
 */

void __fastcall sub_180533640(__int64 a1)
{
  HRGN hRgn; // [rsp+40h] [rbp+8h] BYREF
  HRGN RectRgn; // [rsp+48h] [rbp+10h] BYREF

  if ( !*(_BYTE *)(a1 + 272) )
  {
    RectRgn = CreateRectRgn(
                _mm_cvtsi128_si32(*(__m128i *)(a1 + 200)) - *(_DWORD *)(a1 + 184),
                *(_DWORD *)(a1 + 188) + HIDWORD(*(_QWORD *)(a1 + 200)),
                (unsigned int)*(_QWORD *)(a1 + 208) - *(_DWORD *)(a1 + 184),
                *(_DWORD *)(a1 + 188) + HIDWORD(*(_OWORD *)(a1 + 200)));
    unknown_libname_6(&hRgn, &RectRgn);
    if ( hRgn )
    {
      if ( SetWindowRgn(*(HWND *)(a1 + 144), hRgn, 1) )
      {
        hRgn = 0LL;
        *(_BYTE *)(a1 + 272) = 1;
      }
    }
    Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam((void **)&hRgn);
  }
}
