/*
 * XREFs of sub_180210B70 @ 0x180210B70
 * Callers:
 *     sub_180210D30 @ 0x180210D30 (sub_180210D30.c)
 *     sub_180210EE0 @ 0x180210EE0 (sub_180210EE0.c)
 *     sub_1802124B8 @ 0x1802124B8 (sub_1802124B8.c)
 * Callees:
 *     sub_1801FE354 @ 0x1801FE354 (sub_1801FE354.c)
 *     sub_180580370 @ 0x180580370 (sub_180580370.c)
 */

__int64 __fastcall sub_180210B70(__int64 *a1)
{
  UINT v1; // r8d
  unsigned int v2; // edi
  __int64 v3; // rbx
  HWND ForegroundWindow; // rax

  if ( (unsigned int)(*((_DWORD *)a1 + 10) - 1) > 1 )
  {
    v1 = 11513;
LABEL_6:
    v2 = -2147024891;
    sub_1801FE354(0x80070005, &_ImageBase, v1);
    return v2;
  }
  v2 = 0;
  if ( !*((_BYTE *)a1 + 68) )
  {
    v3 = *a1;
    ForegroundWindow = GetForegroundWindow();
    if ( !(unsigned __int8)sub_180580370(3LL, v3, ForegroundWindow) )
    {
      v1 = 11514;
      goto LABEL_6;
    }
  }
  return v2;
}
