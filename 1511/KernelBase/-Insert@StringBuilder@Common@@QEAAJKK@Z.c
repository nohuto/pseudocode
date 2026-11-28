/*
 * XREFs of ?Insert@StringBuilder@Common@@QEAAJKK@Z @ 0x1800372E0
 * Callers:
 *     ?InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z @ 0x180037380 (-InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z.c)
 * Callees:
 *     ?SetLength@StringBufferBuilder@Common@@UEAAJK@Z @ 0x180037450 (-SetLength@StringBufferBuilder@Common@@UEAAJK@Z.c)
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x180072780 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 */

int __fastcall Common::StringBuilder::Insert(
        int (***this)(Common::StringBufferBuilder *__hidden this, unsigned int),
        unsigned int a2,
        int a3)
{
  __int64 v4; // rsi
  unsigned int v6; // ebx
  unsigned int v7; // ebp
  int (*v8)(Common::StringBufferBuilder *__hidden, unsigned int); // r15
  int result; // eax

  v4 = a2;
  v6 = *(_DWORD *)this[1];
  if ( a2 > v6 )
    return -2147024809;
  v7 = v6 + a3;
  if ( v6 > -1 - a3 )
    return -2147024362;
  if ( v7 > 0x3FFFFFFF )
    return -2147023613;
  v8 = **this;
  if ( v8 == Common::StringBufferBuilder::SetLength )
    result = Common::StringBufferBuilder::SetLength((Common::StringBufferBuilder *)this, v7);
  else
    result = ((__int64 (__fastcall *)(int (***)(Common::StringBufferBuilder *__hidden, unsigned int), _QWORD))v8)(
               this,
               v7);
  if ( result >= 0 )
  {
    if ( (_DWORD)v4 != v6 )
      memmove(
        (char *)this[1][1] + 2 * (unsigned int)(v4 + a3),
        (char *)this[1][1] + 2 * v4,
        2LL * (v6 - (unsigned int)v4));
    return 0;
  }
  return result;
}
