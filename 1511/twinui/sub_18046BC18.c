/*
 * XREFs of sub_18046BC18 @ 0x18046BC18
 * Callers:
 *     sub_18046FB48 @ 0x18046FB48 (sub_18046FB48.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C5B48 @ 0x1800C5B48 (sub_1800C5B48.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802507F0 @ 0x1802507F0 (sub_1802507F0.c)
 *     sub_1802524C4 @ 0x1802524C4 (sub_1802524C4.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18046BC18(__int64 a1, _QWORD *a2)
{
  int v4; // ebx
  PCWSTR StringRawBuffer; // rax
  unsigned int v6; // edi
  PCWSTR v7; // rax
  __int64 v9[3]; // [rsp+28h] [rbp-18h] BYREF
  unsigned int v10; // [rsp+70h] [rbp+30h] BYREF
  HSTRING v11; // [rsp+78h] [rbp+38h] BYREF
  HSTRING string; // [rsp+80h] [rbp+40h] BYREF

  *a2 = 0LL;
  memset(v9, 0, sizeof(v9));
  v4 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a1 + 56LL))(a1, &v10);
  if ( v4 >= 0 )
  {
    if ( v10 )
    {
      string = 0LL;
      v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)a1 + 48LL))(a1, 0LL, &string);
      if ( v4 >= 0 )
      {
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        v4 = sub_1802507F0(v9, (__int64)StringRawBuffer);
        if ( v4 >= 0 )
        {
          v6 = 1;
          do
          {
            if ( v6 >= v10 )
              break;
            v11 = 0LL;
            v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)a1 + 48LL))(a1, v6, &v11);
            if ( v4 >= 0 )
            {
              v7 = WindowsGetStringRawBuffer(v11, 0LL);
              v4 = sub_1800C5B48(v9, L";%s", v7);
            }
            if ( v11 )
              WindowsDeleteString(v11);
            ++v6;
          }
          while ( v4 >= 0 );
        }
      }
      if ( string )
        WindowsDeleteString(string);
    }
    if ( v4 >= 0 )
      v4 = sub_1802524C4(v9, a2);
  }
  sub_1800C57DC((__int64)v9);
  return (unsigned int)v4;
}
