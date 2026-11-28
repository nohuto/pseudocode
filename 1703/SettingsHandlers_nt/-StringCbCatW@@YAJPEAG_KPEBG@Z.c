/*
 * XREFs of ?StringCbCatW@@YAJPEAG_KPEBG@Z @ 0x18008B890
 * Callers:
 *     ?GetTempValue@StartList@@AEAAXPEAGI0IAEAVCRegKey@ATL@@@Z @ 0x18023C3A0 (-GetTempValue@StartList@@AEAAXPEAGI0IAEAVCRegKey@ATL@@@Z.c)
 *     ?HandleFirstTime@StartList@@AEAAJPEAGIAEAVCRegKey@ATL@@@Z @ 0x18023C65C (-HandleFirstTime@StartList@@AEAAJPEAGIAEAVCRegKey@ATL@@@Z.c)
 * Callees:
 *     StringLengthWorkerW @ 0x18008B978 (StringLengthWorkerW.c)
 */

__int64 __fastcall StringCbCatW(STRSAFE_PCNZWCH psz, unsigned __int64 a2, char *a3)
{
  unsigned __int64 v3; // r11
  int v5; // r9d
  HRESULT v7; // eax
  size_t v8; // r8
  wchar_t *v9; // rcx
  size_t v10; // rdx
  __int64 v11; // r10
  char *v12; // rdi
  wchar_t v13; // ax
  size_t pcchLength; // [rsp+38h] [rbp+10h] BYREF

  v3 = a2 >> 1;
  v5 = 0;
  if ( (a2 >> 1) - 1 > 0x7FFFFFFE )
    v5 = -2147024809;
  if ( v5 < 0 )
  {
    v8 = 0LL;
  }
  else
  {
    v7 = StringLengthWorkerW(psz, a2 >> 1, &pcchLength);
    v8 = pcchLength;
    v5 = v7;
  }
  if ( v5 >= 0 )
  {
    v9 = (wchar_t *)&psz[v8];
    v5 = 0;
    v10 = v3 - v8;
    if ( v3 == v8 )
      goto LABEL_13;
    v11 = 2147483646LL;
    v12 = (char *)(a3 - (char *)v9);
    do
    {
      if ( !v11 )
        break;
      v13 = *(wchar_t *)((char *)v9 + (_QWORD)v12);
      if ( !v13 )
        break;
      *v9 = v13;
      --v11;
      ++v9;
      --v10;
    }
    while ( v10 );
    if ( !v10 )
    {
LABEL_13:
      --v9;
      v5 = -2147024774;
    }
    *v9 = 0;
  }
  return (unsigned int)v5;
}
