/*
 * XREFs of sub_1804FCF90 @ 0x1804FCF90
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18057FC58 @ 0x18057FC58 (sub_18057FC58.c)
 */

__int64 __fastcall sub_1804FCF90(__int64 a1, _QWORD *a2)
{
  signed __int32 v4; // esi
  __int64 v5; // rdi
  void (__fastcall *v6)(__int64, float *); // rbx
  unsigned int v8; // [rsp+20h] [rbp-40h] BYREF
  float v9[2]; // [rsp+28h] [rbp-38h] BYREF
  HWND hWnd; // [rsp+30h] [rbp-30h] BYREF
  tagRECT Rect; // [rsp+38h] [rbp-28h] BYREF
  _BYTE v12[16]; // [rsp+48h] [rbp-18h] BYREF

  *a2 = 0LL;
  a2[1] = 0LL;
  v4 = sub_18057FC58(&hWnd);
  if ( v4 >= 0 )
  {
    if ( GetClientRect(hWnd, &Rect) )
    {
      v4 = 0;
LABEL_5:
      v8 = 100;
      SHCORE_244(hWnd, &v8);
      v5 = a1 + 88;
      v9[0] = (float)(Rect.right - Rect.left);
      v6 = *(void (__fastcall **)(__int64, float *))(*(_QWORD *)v5 + 16LL);
      v9[1] = (float)(Rect.bottom - Rect.top);
      v6(v5, v9);
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 8LL))(v5, v8);
      *(_OWORD *)a2 = *(_OWORD *)(*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v5 + 40LL))(v5, v12);
      return (unsigned int)v4;
    }
    v4 = sub_1800B1F90();
    if ( v4 >= 0 )
      goto LABEL_5;
  }
  return (unsigned int)v4;
}
