/*
 * XREFs of sub_1803B23A0 @ 0x1803B23A0
 * Callers:
 *     sub_1803B1910 @ 0x1803B1910 (sub_1803B1910.c)
 *     sub_1803B1D00 @ 0x1803B1D00 (sub_1803B1D00.c)
 *     sub_1803B3390 @ 0x1803B3390 (sub_1803B3390.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

char __fastcall sub_1803B23A0(__int64 a1)
{
  __int64 v1; // rdi
  char v2; // si
  __int64 v4; // rdi
  unsigned int v5; // esi
  unsigned int v7; // [rsp+50h] [rbp+30h] BYREF
  unsigned int v8; // [rsp+58h] [rbp+38h] BYREF
  int v9; // [rsp+60h] [rbp+40h] BYREF
  __int64 v10; // [rsp+68h] [rbp+48h] BYREF

  v1 = *(_QWORD *)(a1 + 216);
  v2 = 0;
  if ( v1 && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v1 + 24LL))(v1) )
  {
    v4 = *(_QWORD *)(a1 + 216);
    v10 = 0LL;
    sub_180008184(&v10);
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 56LL))(v4, &v10) < 0
      || (*(int (__fastcall **)(__int64, const WCHAR *, unsigned int *))(*(_QWORD *)v10 + 80LL))(
           v10,
           L"Microsoft.Windows.Desktop",
           &v8) < 0
      || (*(int (__fastcall **)(__int64, _QWORD, unsigned int *))(*(_QWORD *)v10 + 328LL))(v10, v8, &v7) < 0
      || (*(int (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a1 + 504) + 48LL))(*(_QWORD *)(a1 + 504), &v9) < 0 )
    {
      goto LABEL_16;
    }
    if ( v9 )
    {
      switch ( v9 )
      {
        case 1:
          v5 = v7 >> 13;
          break;
        case 2:
          v5 = v7 >> 14;
          break;
        case 3:
          v5 = v7 >> 11;
          break;
        default:
LABEL_16:
          sub_180008184(&v10);
          return v2;
      }
    }
    else
    {
      v5 = v7 >> 12;
    }
    v2 = v5 & 1;
    goto LABEL_16;
  }
  return v2;
}
