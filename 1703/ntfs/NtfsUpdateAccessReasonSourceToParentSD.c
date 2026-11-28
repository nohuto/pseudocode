/*
 * XREFs of NtfsUpdateAccessReasonSourceToParentSD @ 0x1C01D1E44
 * Callers:
 *     NtfsAccessCheck @ 0x1C00F4F80 (NtfsAccessCheck.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 */

__int64 __fastcall NtfsUpdateAccessReasonSourceToParentSD(__int64 a1, __int64 a2, int a3)
{
  __int64 v5; // rdx
  unsigned int *v6; // r8
  __int64 v7; // r11
  __int64 result; // rax
  __int64 v9; // r10
  unsigned int v10; // ecx
  int v11; // r9d
  int v12; // ecx
  int v13; // [rsp+0h] [rbp-38h]
  int v14; // [rsp+4h] [rbp-34h]
  int v15; // [rsp+8h] [rbp-30h]
  _DWORD v16[5]; // [rsp+Ch] [rbp-2Ch] BYREF

  v16[4] = 0;
  v13 = 0x10000;
  v5 = *(_QWORD *)(a1 + 72);
  v6 = v16;
  v14 = 64;
  v7 = 2LL;
  v15 = 16;
  v16[0] = 6;
  v16[1] = 128;
  v16[2] = 1;
  v16[3] = 7;
  do
  {
    if ( (a3 & *(v6 - 3)) == 0 )
      goto LABEL_10;
    result = *v6;
    v9 = *(v6 - 1);
    v10 = *(_DWORD *)(a2 + 4 * result) & 0xFF00FFFF;
    *(_DWORD *)(v5 + 4 * v9 + 88) = v10;
    v11 = *(_DWORD *)(a2 + 4 * result) & 0xFF0000;
    switch ( v11 )
    {
      case 65536:
        v12 = v10 | 0x30000;
        break;
      case 131072:
        v12 = v10 | 0x40000;
        break;
      case 327680:
        v12 = v10 | 0x60000;
        break;
      default:
        goto LABEL_10;
    }
    *(_DWORD *)(v5 + 4 * v9 + 88) = v12;
LABEL_10:
    v6 += 4;
    --v7;
  }
  while ( v7 );
  return result;
}
