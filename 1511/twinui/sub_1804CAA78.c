/*
 * XREFs of sub_1804CAA78 @ 0x1804CAA78
 * Callers:
 *     sub_1804CB290 @ 0x1804CB290 (sub_1804CB290.c)
 *     sub_1804CE6E0 @ 0x1804CE6E0 (sub_1804CE6E0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004C07C @ 0x18004C07C (sub_18004C07C.c)
 *     sub_1800B37D4 @ 0x1800B37D4 (sub_1800B37D4.c)
 *     sub_1800B3868 @ 0x1800B3868 (sub_1800B3868.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180413B14 @ 0x180413B14 (sub_180413B14.c)
 *     sub_1804C7FDC @ 0x1804C7FDC (sub_1804C7FDC.c)
 */

bool __fastcall sub_1804CAA78(__int64 a1)
{
  bool v1; // r14
  bool v2; // di
  unsigned int v3; // r8d
  unsigned int i; // ebx
  int v5; // r9d
  __int64 v6; // rdx
  __int64 v7; // rdx
  int v8; // eax
  __int64 *v9; // rax
  unsigned int j; // esi
  __int64 v11; // rdi
  __int64 v12; // rdi
  unsigned int v14; // [rsp+40h] [rbp-C0h]
  unsigned int v15; // [rsp+44h] [rbp-BCh] BYREF
  __int64 v16; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v17; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v18; // [rsp+58h] [rbp-A8h] BYREF
  HSTRING string; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v20; // [rsp+68h] [rbp-98h]
  int v21; // [rsp+70h] [rbp-90h] BYREF
  HSTRING v22[5]; // [rsp+78h] [rbp-88h] BYREF
  WCHAR v23[264]; // [rsp+A0h] [rbp-60h] BYREF

  v1 = 0;
  v2 = 0;
  if ( (dword_180762A24 & 1) == 0 )
  {
    dword_180762514 = 0;
    dword_180762A24 |= 1u;
    xmmword_180762500 = xmmword_1806D2088;
    dword_180762510 = 0;
    xmmword_180762520 = xmmword_1806D20F8;
    qword_180762518 = 0LL;
    dword_180762530 = 6;
    dword_180762534 = 0;
    qword_180762538 = 0LL;
  }
  v23[0] = 0;
  if ( (int)DevGetObjectProperties(1LL, a1 + 16, 0LL, 2LL) >= 0 )
  {
    v3 = v14;
    for ( i = 0; i < v3; ++i )
    {
      v5 = *(_DWORD *)(v20 + 48LL * i + 16);
      if ( v5 )
        goto LABEL_11;
      v6 = *(_QWORD *)(v20 + 48LL * i) - 0x4A380D0C88AD39DBLL;
      if ( *(_QWORD *)(v20 + 48LL * i) == 0x4A380D0C88AD39DBLL )
        v6 = *(_QWORD *)(v20 + 48LL * i + 8) + 0x6EA3947DBCBFCA7CLL;
      if ( v6 || *(_DWORD *)(v20 + 48LL * i + 32) != 17 )
      {
LABEL_11:
        if ( v5 == 6 )
        {
          v7 = *(_QWORD *)(v20 + 48LL * i) - 0x4A380D0C88AD39DBLL;
          if ( *(_QWORD *)(v20 + 48LL * i) == 0x4A380D0C88AD39DBLL )
            v7 = *(_QWORD *)(v20 + 48LL * i + 8) + 0x6EA3947DBCBFCA7CLL;
          if ( !v7 && *(_DWORD *)(v20 + 48LL * i + 32) == 18 )
          {
            if ( *(_DWORD *)(v20 + 48LL * i + 36) )
            {
              if ( *(_QWORD *)(v20 + 48LL * i + 40) )
              {
                if ( !v23[0] )
                {
                  v8 = sub_18004C07C(v23, 260LL, *(_QWORD *)(v20 + 48LL * i + 40));
                  v3 = v14;
                  if ( v8 < 0 )
                    v23[0] = 0;
                }
              }
            }
          }
        }
      }
      else
      {
        v2 = **(_BYTE **)(v20 + 48LL * i + 40) == 0xFF;
      }
    }
    DevFreeObjectProperties(v3, v20);
    v20 = 0LL;
    if ( v2 )
    {
      if ( v23[0] )
      {
        v18 = 0LL;
        v16 = 0LL;
        v15 = 0;
        v9 = (__int64 *)sub_1800B3868(v22, L"Windows.Media.Streaming.DeviceController");
        if ( (int)sub_1804C7FDC(*v9, &v18) >= 0
          && (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v18 + 48LL))(v18, &v16) >= 0 )
        {
          (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v16 + 56LL))(v16, &v15);
        }
        for ( j = 0; j < v15; ++j )
        {
          v17 = 0LL;
          if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v16 + 48LL))(v16, j, &v17) >= 0 )
          {
            string = 0LL;
            if ( (*(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v17 + 80LL))(v17, &string) >= 0 )
            {
              sub_1800B37D4((__int64)v22, v23);
              if ( !(unsigned int)sub_180413B14(&string, v22) )
              {
                if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v17 + 192LL))(v17, &v21) >= 0 )
                  v1 = v21 == 2;
                if ( string )
                  WindowsDeleteString(string);
                sub_180008184(&v17);
                break;
              }
            }
            if ( string )
              WindowsDeleteString(string);
          }
          sub_180008184(&v17);
        }
        v11 = v16;
        if ( v16 )
        {
          v16 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
        }
        v12 = v18;
        if ( v18 )
        {
          v18 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
        }
      }
    }
  }
  return v1;
}
