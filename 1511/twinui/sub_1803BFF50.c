/*
 * XREFs of sub_1803BFF50 @ 0x1803BFF50
 * Callers:
 *     sub_1803BC3F0 @ 0x1803BC3F0 (sub_1803BC3F0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1803BA6C8 @ 0x1803BA6C8 (sub_1803BA6C8.c)
 *     sub_1803BAFE4 @ 0x1803BAFE4 (sub_1803BAFE4.c)
 *     sub_1803BF92C @ 0x1803BF92C (sub_1803BF92C.c)
 *     sub_1803BFBAC @ 0x1803BFBAC (sub_1803BFBAC.c)
 *     sub_1805CC804 @ 0x1805CC804 (sub_1805CC804.c)
 */

__int64 sub_1803BFF50(__int64 a1, __int64 a2, __int64 a3, int a4, int nNumerator, ...)
{
  int v9; // eax
  unsigned __int16 v10; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v12; // rbx
  unsigned int v13; // ebx
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v17; // [rsp+30h] [rbp-30h] BYREF
  __int64 v18; // [rsp+38h] [rbp-28h] BYREF
  __int64 v19[4]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v20; // [rsp+80h] [rbp+20h] BYREF
  int v21; // [rsp+98h] [rbp+38h] BYREF
  va_list va; // [rsp+A8h] [rbp+48h] BYREF

  va_start(va, nNumerator);
  v21 = a4;
  v9 = MulDiv(25, nNumerator, 100);
  v20 = 0LL;
  *(_DWORD *)(a1 + 208) = v9;
  if ( a4 == 1 )
  {
    v10 = StrToID(L"Thumbnail");
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v10);
    v12 = Descendent;
    if ( Descendent )
    {
      HIDWORD(v20) = DirectUI::Element::GetHeight(Descendent);
      LODWORD(v20) = DirectUI::Element::GetWidth(v12);
    }
  }
  sub_1803BA6C8(&v17, a3);
  if ( v17 )
  {
    v14 = *(_QWORD *)(a1 + 200);
    v18 = v14;
    if ( v14 )
      _InterlockedIncrement((volatile signed __int32 *)(v14 + 32));
    v15 = sub_1803BFBAC((__int64)v19, &v17, &v18, &v21, &v20, (int *)va);
    v13 = sub_1803BF92C(a2, v15);
    sub_1803BAFE4(v19);
    sub_1805CC804(&v18);
  }
  else
  {
    v13 = -2147024882;
  }
  sub_180008184(&v17);
  return v13;
}
