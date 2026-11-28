/*
 * XREFs of sub_1802810E4 @ 0x1802810E4
 * Callers:
 *     sub_1800F4BD0 @ 0x1800F4BD0 (sub_1800F4BD0.c)
 *     sub_1802808F0 @ 0x1802808F0 (sub_1802808F0.c)
 *     sub_180280940 @ 0x180280940 (sub_180280940.c)
 *     sub_180280EBC @ 0x180280EBC (sub_180280EBC.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180025ABC @ 0x180025ABC (sub_180025ABC.c)
 *     sub_1800B28F0 @ 0x1800B28F0 (sub_1800B28F0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801DEAE8 @ 0x1801DEAE8 (sub_1801DEAE8.c)
 *     sub_180280CBC @ 0x180280CBC (sub_180280CBC.c)
 */

int __fastcall sub_1802810E4(__int64 a1, tagPOINT a2)
{
  __int64 *v3; // r15
  int SystemMetrics; // eax
  tagPOINT v5; // rcx
  int v6; // ecx
  int result; // eax
  __int64 v8; // rdi
  HWND v9; // rcx
  HWND v10; // rcx
  char v11; // r9
  tagPOINT v12; // r10
  char v13; // r11
  tagPOINT Point; // [rsp+30h] [rbp-20h] BYREF
  tagTRACKMOUSEEVENT EventTrack; // [rsp+38h] [rbp-18h] BYREF
  __int64 v16; // [rsp+80h] [rbp+30h] BYREF
  tagPOINT v17; // [rsp+88h] [rbp+38h]

  v17 = a2;
  if ( *(_BYTE *)(a1 + 144) )
  {
    v3 = (__int64 *)(a1 + 96);
    if ( !*(_QWORD *)(a1 + 96) )
    {
      SystemMetrics = GetSystemMetrics(68);
      v5 = v17;
      if ( (int)abs32(*(_DWORD *)(a1 + 184) - v17.x) <= SystemMetrics )
      {
        v6 = GetSystemMetrics(69);
        result = abs32(*(_DWORD *)(a1 + 188) - v17.y);
        if ( result <= v6 )
          return result;
        v5 = v17;
      }
      *(tagPOINT *)(a1 + 184) = v5;
      v16 = 0LL;
      if ( (int)sub_1800B28F0((_QWORD ***)(a1 + 8), &v16) < 0 )
        return sub_180008184(&v16);
      v8 = v16;
      sub_180008184(v3);
      if ( (*(int (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v8 + 88LL))(v8, a1 + 16, v3) < 0 )
      {
        sub_180280CBC(a1);
      }
      else
      {
        v9 = *(HWND *)(a1 + 136);
        Point = *(tagPOINT *)(a1 + 184);
        ClientToScreen(v9, &Point);
        if ( (*(unsigned int (__fastcall **)(__int64, tagPOINT))(*(_QWORD *)*v3 + 72LL))(*v3, Point) )
        {
          sub_180280CBC(a1);
LABEL_14:
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v16 + 96LL))(v16, a1 + 16);
        }
      }
      return sub_180008184(&v16);
    }
    v10 = *(HWND *)(a1 + 136);
    Point = a2;
    result = ClientToScreen(v10, &Point);
    if ( *v3 )
    {
      result = (*(__int64 (__fastcall **)(__int64, tagPOINT))(*(_QWORD *)*v3 + 80LL))(*v3, Point);
      if ( result )
      {
        sub_180280CBC(a1);
        v16 = 0LL;
        if ( (int)sub_1800B28F0((_QWORD ***)(a1 + 8), &v16) >= 0 )
          goto LABEL_14;
        return sub_180008184(&v16);
      }
    }
  }
  else
  {
    result = sub_1801DEAE8(a1, 1);
    if ( result == -1 )
    {
      if ( *(_DWORD *)(a1 + 128) == 8 && !*(_BYTE *)(a1 + 148) )
      {
        EventTrack.hwndTrack = *(HWND *)(a1 + 136);
        EventTrack.cbSize = 24;
        EventTrack.dwFlags = 2;
        EventTrack.dwHoverTime = 0;
        result = TrackMouseEvent(&EventTrack);
        *(_BYTE *)(a1 + 148) = result != 0;
      }
    }
    else
    {
      return sub_180025ABC(a1, result, v12, v13, 0, v11);
    }
  }
  return result;
}
