/*
 * XREFs of ?PutWord@CKeywordStringWordSink@@UEAAJKPEBGKK@Z @ 0x1802D4170
 * Callers:
 *     <none>
 * Callees:
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x1800E20B0 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18021F4CC (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 */

__int64 __fastcall CKeywordStringWordSink::PutWord(CKeywordStringWordSink *this, unsigned int a2, char *a3)
{
  __int64 *v3; // rbx
  __int64 result; // rax

  v3 = (__int64 *)((char *)this + 24);
  result = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
             (_QWORD *)this + 3,
             a3,
             a2);
  if ( (int)result >= 0 )
    return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
             v3,
             (__int64)L" ");
  return result;
}
