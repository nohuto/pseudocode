/*
 * XREFs of ?HashUserChoice@HashAlgorithms@@YAJPEBGI0I0I0IPEAUHASH_RESULT@1@@Z @ 0x1804854A0
 * Callers:
 *     ?HashAssociationWin10@@YAJPEAUHKEY__@@PEBG11PEAPEAG@Z @ 0x1802408C0 (-HashAssociationWin10@@YAJPEAUHKEY__@@PEBG11PEAPEAG@Z.c)
 * Callees:
 *     ?BuildHashStrings@PatentHashBase@HashAlgorithms@@QEAAJPEBXIPEAUHASH_RESULT@2@1@Z @ 0x180020BD4 (-BuildHashStrings@PatentHashBase@HashAlgorithms@@QEAAJPEBXIPEAUHASH_RESULT@2@1@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?RtlStringCchCatNW@@YAJPEAG_KPEBG1@Z @ 0x180485604 (-RtlStringCchCatNW@@YAJPEAG_KPEBG1@Z.c)
 *     RtlStringCopyWorkerW @ 0x18048567C (RtlStringCopyWorkerW.c)
 */

__int64 __fastcall HashAlgorithms::HashUserChoice(
        HashAlgorithms *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned __int16 *a5,
        const unsigned __int16 *a6,
        unsigned __int16 *a7,
        const unsigned __int16 *a8,
        struct HashAlgorithms::HASH_RESULT *a9)
{
  unsigned __int64 v10; // rsi
  unsigned int v11; // r14d
  __int64 result; // rax
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // rdx
  struct HashAlgorithms::HASH_RESULT *v16; // r9
  void **v17; // [rsp+30h] [rbp-4E8h] BYREF
  wchar_t String[600]; // [rsp+40h] [rbp-4D8h] BYREF

  v10 = (unsigned int)a4;
  v11 = (_DWORD)a6 + (_DWORD)a4 + (_DWORD)a2 + (_DWORD)a8 + 1;
  result = 2147942487LL;
  if ( v11 <= 0x253 )
  {
    if ( a7 )
    {
      if ( !(_DWORD)a8 )
        return result;
    }
    else if ( (_DWORD)a8 )
    {
      return result;
    }
    if ( (unsigned int)a2 <= 0x7FFFFFFEuLL )
    {
      result = RtlStringCopyWorkerW((unsigned int)String, 595, (_DWORD)a3, (_DWORD)this, (unsigned int)a2);
      if ( (int)result >= 0 )
      {
        result = RtlStringCchCatNW(String, v13, a3, v10);
        if ( (int)result >= 0 )
        {
          result = RtlStringCchCatNW(String, v14, a5, (unsigned int)a6);
          if ( (int)result >= 0 )
          {
            if ( a7 )
              result = RtlStringCchCatNW(String, v15, a7, (unsigned int)a8);
            if ( (int)result >= 0 )
            {
              _wcslwr_s(String, 0x253uLL);
              v17 = &HashAlgorithms::PatentHash::`vftable';
              return HashAlgorithms::PatentHashBase::BuildHashStrings(
                       (HashAlgorithms::PatentHashBase *)&v17,
                       String,
                       2 * v11,
                       v16,
                       a9);
            }
          }
        }
      }
    }
    else
    {
      return 3221225485LL;
    }
  }
  return result;
}
