/*
 * XREFs of ?Initialize@CVerbStateTask@@UEAAJPEAUIUnknown@@PEAUIVerbStateTaskCallBack@@PEAUIShellItemArray@@PEAUHKEY__@@PEBGI@Z @ 0x180270870
 * Callers:
 *     <none>
 * Callees:
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x180007FE4 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     SHRegDuplicateKey @ 0x18008EA24 (SHRegDuplicateKey.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A91B0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

int __fastcall CVerbStateTask::Initialize(
        CVerbStateTask *this,
        struct IUnknown *a2,
        struct IVerbStateTaskCallBack *a3,
        struct IShellItemArray *a4,
        HKEY a5,
        const unsigned __int16 *a6,
        unsigned int a7)
{
  int result; // eax
  __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned __int64 v14; // r9
  __int64 v15; // [rsp+20h] [rbp-28h]

  *((_DWORD *)this + 2) = a7;
  result = SHRegDuplicateKey(a5, 9u, (HKEY *)this + 2);
  if ( result >= 0 )
  {
    CoTaskMemFree(*((LPVOID *)this + 3));
    v14 = -1LL;
    do
      ++v14;
    while ( a6[v14] );
    result = _AllocStringWorker<CTCoAllocPolicy>(v13, v12, a6, v14, v15, (char **)this + 3);
    if ( result >= 0 )
    {
      result = CMarshaledInterface::Marshal(
                 (__int64)this + 40,
                 (__int64)&GUID_f2153260_232e_4474_9d0a_9f2ab153441d,
                 (__int64)a3,
                 1);
      if ( result >= 0 )
      {
        if ( a2 )
          result = CMarshaledInterface::Marshal(
                     (__int64)this + 32,
                     (__int64)&GUID_00000000_0000_0000_c000_000000000046,
                     (__int64)a2,
                     1);
        if ( result >= 0 )
        {
          if ( a4 )
            return CMarshaledInterface::Marshal(
                     (__int64)this + 48,
                     (__int64)&GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                     (__int64)a4,
                     1);
        }
      }
    }
  }
  return result;
}
