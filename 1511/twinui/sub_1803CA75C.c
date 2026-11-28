/*
 * XREFs of sub_1803CA75C @ 0x1803CA75C
 * Callers:
 *     sub_1803C9110 @ 0x1803C9110 (sub_1803C9110.c)
 * Callees:
 *     sub_18005BCE0 @ 0x18005BCE0 (sub_18005BCE0.c)
 *     sub_1800CBB20 @ 0x1800CBB20 (sub_1800CBB20.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803C83C4 @ 0x1803C83C4 (sub_1803C83C4.c)
 *     sub_1803CA8E8 @ 0x1803CA8E8 (sub_1803CA8E8.c)
 *     sub_1803CA978 @ 0x1803CA978 (sub_1803CA978.c)
 *     sub_1803CAFB4 @ 0x1803CAFB4 (sub_1803CAFB4.c)
 */

__int64 __fastcall sub_1803CA75C(__int64 a1, int *a2)
{
  int v4; // esi
  int v5; // ecx
  int v6; // edx
  char v7; // al
  int v8; // eax
  __int64 v10; // [rsp+20h] [rbp-48h] BYREF
  char v11; // [rsp+28h] [rbp-40h]
  int v12; // [rsp+2Ch] [rbp-3Ch]
  int v13; // [rsp+30h] [rbp-38h]
  _BYTE v14[16]; // [rsp+38h] [rbp-30h] BYREF
  __int64 v15; // [rsp+48h] [rbp-20h]

  if ( *(_BYTE *)(a1 + 288) )
    goto LABEL_17;
  if ( *(_BYTE *)(a1 + 289) )
    return (unsigned int)-2147483638;
  v4 = sub_1803CA8E8();
  if ( v4 >= 0 )
  {
    sub_1800CBB20((__int64)v14, *(_QWORD *)(a1 + 104), &xmmword_1806C4A50);
    EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 208));
    if ( *(_BYTE *)(a1 + 289) )
    {
      v4 = -2147483638;
    }
    else if ( !*(_BYTE *)(a1 + 288) )
    {
      v4 = sub_1803CA978(a1);
      if ( v4 >= 0 )
      {
        v5 = 0;
        *(_BYTE *)(a1 + 289) = 1;
        v6 = 0;
        if ( a2 )
        {
          v5 = *a2;
          v7 = 1;
          v6 = a2[1];
        }
        else
        {
          v7 = 0;
        }
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 84));
        v10 = a1;
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 84));
        v12 = v5;
        v13 = v6;
        v11 = v7;
        v8 = sub_1803C83C4((__int64)v14, (__int64)&v10);
        v10 = 0LL;
        v4 = v8;
        sub_18005BCE0(a1);
        if ( v4 < 0 )
          *(_BYTE *)(a1 + 289) = 0;
        else
          v4 = -2147483638;
        sub_18005BCE0(a1);
      }
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 208));
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    if ( v4 >= 0 )
    {
LABEL_17:
      v4 = sub_1803CAFB4(a1);
      if ( v4 >= 0 )
        return *(_QWORD *)(a1 + 296) == 0LL ? 0x80004005 : 0;
    }
  }
  return (unsigned int)v4;
}
