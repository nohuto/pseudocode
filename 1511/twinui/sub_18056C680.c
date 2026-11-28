/*
 * XREFs of sub_18056C680 @ 0x18056C680
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_18056CC68 @ 0x18056CC68 (sub_18056CC68.c)
 */

__int64 __fastcall sub_18056C680(__int64 a1, HDC a2, void *a3)
{
  int *v4; // rdi
  __int64 v6; // rbx
  signed __int32 v7; // esi
  int v8; // r12d
  int v9; // r13d
  DWORD h; // edi
  UINT cLines; // ecx
  LONG v12; // edx
  bool v13; // zf
  int yDest; // [rsp+70h] [rbp-29h]
  int xDest; // [rsp+74h] [rbp-25h]
  void *lpBits; // [rsp+78h] [rbp-21h] BYREF
  __int64 v18; // [rsp+80h] [rbp-19h] BYREF
  BITMAPINFO bmi; // [rsp+88h] [rbp-11h] BYREF

  lpBits = a3;
  v4 = (int *)a3;
  AcquireSRWLockShared((PSRWLOCK)(a1 + 16));
  v6 = *(_QWORD *)(a1 + 32);
  v18 = v6;
  if ( v6 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
    v4 = (int *)lpBits;
  }
  ReleaseSRWLockShared((PSRWLOCK)(a1 + 16));
  v7 = -2147467259;
  if ( v6 )
  {
    v8 = SetStretchBltMode(a2, 3);
    v7 = sub_18056CC68(v6, *(unsigned int *)(a1 + 60), &lpBits);
    if ( v7 >= 0 )
    {
      v9 = v4[2] - *v4;
      xDest = *v4;
      yDest = v4[1];
      h = v4[3] - yDest;
      memset(&bmi, 0, sizeof(bmi));
      cLines = *(_DWORD *)(a1 + 64);
      v12 = *(_DWORD *)(a1 + 60);
      bmi.bmiHeader.biHeight = -cLines;
      bmi.bmiHeader.biSize = 40;
      bmi.bmiHeader.biWidth = v12;
      *(_QWORD *)&bmi.bmiHeader.biPlanes = 2097153LL;
      if ( h == cLines )
        v13 = SetDIBitsToDevice(a2, xDest, yDest, v9, h, 0, 0, 0, cLines, lpBits, &bmi, 0) == 0;
      else
        v13 = StretchDIBits(a2, xDest, yDest, v9, h, 0, 0, v12, cLines, lpBits, &bmi, 0, 0xCC0020u) == -1;
      if ( v13 )
        v7 = sub_1800B1F90();
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 32LL))(v6);
    }
    if ( v8 )
      SetStretchBltMode(a2, v8);
  }
  sub_180008184(&v18);
  return (unsigned int)v7;
}
