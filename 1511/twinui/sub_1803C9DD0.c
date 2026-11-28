/*
 * XREFs of sub_1803C9DD0 @ 0x1803C9DD0
 * Callers:
 *     sub_1803CAA5C @ 0x1803CAA5C (sub_1803CAA5C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803C8670 @ 0x1803C8670 (sub_1803C8670.c)
 *     sub_1803C87F0 @ 0x1803C87F0 (sub_1803C87F0.c)
 *     sub_1803C8E3C @ 0x1803C8E3C (sub_1803C8E3C.c)
 *     sub_1803C9E9C @ 0x1803C9E9C (sub_1803C9E9C.c)
 */

__int64 __fastcall sub_1803C9DD0(__int64 a1, __int64 a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rbx
  _DWORD v6[10]; // [rsp+20h] [rbp-28h] BYREF
  int v7; // [rsp+60h] [rbp+18h] BYREF
  __int64 v8; // [rsp+68h] [rbp+20h] BYREF

  sub_1803C8670((__int64)v6, a2, 64);
  v3 = v6[0];
  if ( v6[0] >= 0 )
  {
    v8 = 0LL;
    while ( 1 )
    {
      sub_180008184(&v8);
      if ( !sub_1803C8E3C((__int64)v6, &v8) )
        break;
      v4 = v8;
      if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v8 + 48LL))(v8, 0x10000LL, &v7) >= 0
        && (v7 & 0x10000) != 0 )
      {
        sub_1803C9E9C(a1, v4);
      }
      if ( *(_BYTE *)(a1 + 290) )
      {
        v3 = -2147467260;
        break;
      }
      v3 = 0;
    }
    sub_180008184(&v8);
  }
  sub_1803C87F0((__int64)v6);
  return v3;
}
