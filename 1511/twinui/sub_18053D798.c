/*
 * XREFs of sub_18053D798 @ 0x18053D798
 * Callers:
 *     sub_18053B9A4 @ 0x18053B9A4 (sub_18053B9A4.c)
 * Callees:
 *     sub_1800C8618 @ 0x1800C8618 (sub_1800C8618.c)
 *     sub_18053B148 @ 0x18053B148 (sub_18053B148.c)
 */

ULONGLONG __fastcall sub_18053D798(int *a1)
{
  LPVOID v2; // rax
  ULONGLONG result; // rax
  int v4; // edi
  _QWORD *v5; // rbx

  v2 = sub_18053B148();
  result = sub_1800C8618((__int64)v2);
  if ( (_BYTE)result )
  {
    v4 = *a1;
    v5 = sub_18053B148();
    result = GetTickCount64();
    v5[12] = result;
    v5[3] = 0LL;
    v5[4] = 0LL;
    v5[5] = 0LL;
    v5[6] = 0LL;
    v5[7] = 0LL;
    v5[8] = 0LL;
    v5[9] = 0LL;
    v5[10] = 0LL;
    *((_DWORD *)v5 + 22) = v4;
  }
  return result;
}
