/*
 * XREFs of ?OpenStream@CDynamicStorage@@UEAAJPEBGPEAXKKPEAPEAUIStream@@@Z @ 0x1803311E0
 * Callers:
 *     ?MoveElementTo@CDynamicStorage@@UEAAJPEBGPEAUIStorage@@0K@Z @ 0x180330DA0 (-MoveElementTo@CDynamicStorage@@UEAAJPEBGPEAUIStorage@@0K@Z.c)
 * Callees:
 *     DPA_Search @ 0x1800F9740 (DPA_Search.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?_GetStreamOrStorage@CDynamicStorage@@AEAAJHKAEBU_GUID@@PEAPEAX@Z @ 0x180182C9C (-_GetStreamOrStorage@CDynamicStorage@@AEAAJHKAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CDynamicStorage::OpenStream(
        CDynamicStorage *this,
        const unsigned __int16 *a2,
        void *a3,
        int a4,
        unsigned int a5,
        struct IStream **a6)
{
  struct _DPA *v8; // rcx
  int v9; // eax
  _QWORD v11[3]; // [rsp+30h] [rbp-38h] BYREF

  *a6 = 0LL;
  if ( a3 || a5 )
    return 2147942487LL;
  v8 = (struct _DPA *)*((_QWORD *)this + 4);
  v11[0] = a2;
  v11[1] = 0LL;
  v11[2] = 0LL;
  v9 = DPA_Search(v8, v11, 0, CDynamicStorage::s_DataCompare, 0LL, 0);
  if ( v9 == -1 )
    return 2147680258LL;
  else
    return CDynamicStorage::_GetStreamOrStorage(
             (HDPA *)this,
             v9,
             a4,
             &GUID_0000000c_0000_0000_c000_000000000046,
             (void **)a6);
}
