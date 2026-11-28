/*
 * XREFs of sub_18022178C @ 0x18022178C
 * Callers:
 *     sub_18021E7C0 @ 0x18021E7C0 (sub_18021E7C0.c)
 *     sub_18022105C @ 0x18022105C (sub_18022105C.c)
 *     sub_180221964 @ 0x180221964 (sub_180221964.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180218C40 @ 0x180218C40 (sub_180218C40.c)
 *     sub_18021B030 @ 0x18021B030 (sub_18021B030.c)
 *     sub_18021D04C @ 0x18021D04C (sub_18021D04C.c)
 *     sub_1802207B8 @ 0x1802207B8 (sub_1802207B8.c)
 *     sub_180222DC8 @ 0x180222DC8 (sub_180222DC8.c)
 *     sub_180566EDC @ 0x180566EDC (sub_180566EDC.c)
 */

__int64 __fastcall sub_18022178C(__int64 a1, __int64 a2, int a3)
{
  int v6; // ebx
  int v7; // r14d
  __int64 v8; // r9
  __int64 v10[2]; // [rsp+20h] [rbp-10h] BYREF
  int v11; // [rsp+68h] [rbp+38h] BYREF
  HLOCAL hMem; // [rsp+78h] [rbp+48h] BYREF

  v10[0] = 0LL;
  sub_180008184(v10);
  v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 120LL))(a2, v10);
  if ( v6 >= 0 )
  {
    v7 = 4;
    if ( (*(_DWORD *)(a1 + 352) & 0x20CE) != 0
      && (*(_DWORD *)(a1 + 352) & 0xFFFFDF31) == 0
      && (*(int (__fastcall **)(__int64, const wchar_t *, HLOCAL *))(*(_QWORD *)v10[0] + 40LL))(
           v10[0],
           L"MSOpenFolder",
           &hMem) >= 0
      && (*(int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10[0] + 56LL))(v10[0], (unsigned int)hMem) >= 0
      && RequestContext != &RequestContext
      && (*((_BYTE *)RequestContext + 68) & 1) != 0
      && *((_BYTE *)RequestContext + 65) >= 4u )
    {
      sub_18021D04C(*((_QWORD *)RequestContext + 7), 0x14u, (__int64)&unk_1806AB778);
    }
    if ( *(_QWORD *)(a1 + 24) )
      sub_180222DC8(a1, v10[0]);
    v6 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 40LL))(a2, &v11);
    if ( v6 >= 0 )
    {
      hMem = 0LL;
      if ( (v11 & 1) != 0 )
      {
        v7 = 3;
        *(_DWORD *)(a1 + 328) |= 8u;
        sub_18021B030(a1);
        v6 = sub_180566EDC(&_ImageBase, (unsigned int)(a3 != 0) + 9926, &hMem, v8);
      }
      else if ( (v11 & 0x8000) != 0 )
      {
        v7 = 5;
      }
      if ( v6 >= 0 )
      {
        v6 = sub_180218C40(a1, v10[0], (const unsigned __int16 *)hMem, v7);
        if ( v6 >= 0 && (v11 & 0x8000) != 0 )
          sub_1802207B8(a1, v10[0]);
      }
      LocalFree(hMem);
    }
  }
  sub_180008184(v10);
  return (unsigned int)v6;
}
