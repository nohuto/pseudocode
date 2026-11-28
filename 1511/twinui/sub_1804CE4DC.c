/*
 * XREFs of sub_1804CE4DC @ 0x1804CE4DC
 * Callers:
 *     sub_1804CAE40 @ 0x1804CAE40 (sub_1804CAE40.c)
 *     sub_1804CB040 @ 0x1804CB040 (sub_1804CB040.c)
 *     sub_1804CB3A0 @ 0x1804CB3A0 (sub_1804CB3A0.c)
 *     sub_1804CB730 @ 0x1804CB730 (sub_1804CB730.c)
 *     sub_1804CD014 @ 0x1804CD014 (sub_1804CD014.c)
 *     sub_1804CD0A0 @ 0x1804CD0A0 (sub_1804CD0A0.c)
 *     sub_1804CD378 @ 0x1804CD378 (sub_1804CD378.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800C6098 @ 0x1800C6098 (sub_1800C6098.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     sub_18014542C @ 0x18014542C (sub_18014542C.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1804C9928 @ 0x1804C9928 (sub_1804C9928.c)
 *     sub_1804CA500 @ 0x1804CA500 (sub_1804CA500.c)
 *     sub_1804CD5A4 @ 0x1804CD5A4 (sub_1804CD5A4.c)
 *     sub_1804CE774 @ 0x1804CE774 (sub_1804CE774.c)
 *     sub_1804CF014 @ 0x1804CF014 (sub_1804CF014.c)
 */

__int64 __fastcall sub_1804CE4DC(__int64 a1, const WCHAR *a2, __int64 a3, int a4, int a5)
{
  int v9; // eax
  int v10; // r14d
  __int64 v11; // rdx
  int v12; // edi
  _QWORD *v13; // rax
  void *v14; // rbx
  _RTL_CRITICAL_SECTION *v16[2]; // [rsp+40h] [rbp-38h] BYREF
  RTL_SRWLOCK *v17; // [rsp+80h] [rbp+8h] BYREF

  sub_1800C6098(a1 + 272, (__int64)v16);
  v9 = sub_1804CD5A4(a1, a2, &v17);
  v10 = a5;
  if ( v9 >= 0 )
  {
    v11 = *(_QWORD *)(*(_QWORD *)(a1 + 240) + 8LL * (_QWORD)v17);
    if ( v11 )
    {
      *(_DWORD *)(v11 + 72) = a4;
      *(_DWORD *)(v11 + 76) = v10;
    }
  }
  sub_18014542C(v16);
  sub_1800D466C((RTL_SRWLOCK *)(a1 + 224), &v17);
  v12 = 0;
  if ( *(_QWORD *)(a1 + 120) && CompareStringOrdinal(a2, -1, (LPCWCH)L"Local", -1, 0) != 2 )
  {
    v13 = operator new(0x50uLL, (const struct std::nothrow_t *)&unk_1805F6980);
    v14 = v13;
    if ( v13 )
    {
      *v13 = 0LL;
      v13[1] = 0LL;
      v13[2] = 0LL;
      v13[3] = 0LL;
      v13[4] = 0LL;
      v13[5] = 0LL;
      v13[6] = 0LL;
      v13[7] = 0LL;
      v13[8] = 0LL;
    }
    else
    {
      v14 = 0LL;
    }
    if ( v14 )
    {
      v12 = sub_1804CA500((__int64)v14, (__int64)a2, 0LL, a3, a4, v10);
      if ( v12 >= 0 )
      {
        if ( PostMessageW(*(HWND *)(a1 + 120), 0x429u, 0LL, (LPARAM)v14) )
        {
          v12 = 0;
          goto LABEL_16;
        }
        v12 = sub_1800B1F90();
        if ( v12 >= 0 )
          goto LABEL_16;
      }
      sub_1804C9928(v14);
      goto LABEL_16;
    }
    v12 = -2147024882;
  }
LABEL_16:
  if ( (unsigned int)WinSqmIsOptedIn() && *(_BYTE *)(a1 + 106) && (a4 == 1 || a4 == 4) )
  {
    *(_BYTE *)(a1 + 106) = 0;
    sub_1804CE774(a1, 1LL);
  }
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 108) & 2) != 0
    && *((_BYTE *)RequestContext + 105) >= 4u )
  {
    sub_1804CF014(*((_QWORD *)RequestContext + 12), (__int64)a2, a3, v12);
  }
  sub_180133920(&v17);
  return (unsigned int)v12;
}
