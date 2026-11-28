/*
 * XREFs of ?Initialize@CVerbStateTask@@UEAAJPEAUIUnknown@@PEAUIVerbStateTaskCallBack@@PEAUIShellItemArray@@PEAUHKEY__@@PEBGI@Z @ 0x180001A80
 * Callers:
 *     <none>
 * Callees:
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x180017BA0 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800962F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

int __fastcall CVerbStateTask::Initialize(
        CVerbStateTask *this,
        struct IUnknown *a2,
        struct IVerbStateTaskCallBack *a3,
        struct IShellItemArray *a4,
        HKEY hKey,
        const unsigned __int16 *a6,
        unsigned int a7)
{
  int result; // eax
  bool v12; // sf
  int v13; // edx
  int v14; // ecx
  __int64 v15; // r9
  int v16; // [rsp+20h] [rbp-28h]

  *((_DWORD *)this + 2) = a7;
  result = RegOpenKeyExW(hKey, 0LL, 0, 9u, (PHKEY)this + 2);
  v12 = result < 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v12 = result < 0;
  }
  if ( !v12 )
  {
    CoTaskMemFree(*((LPVOID *)this + 3));
    v15 = -1LL;
    do
      ++v15;
    while ( a6[v15] );
    result = _AllocStringWorker<CTCoAllocPolicy>(v14, v13, (_DWORD)a6, v15, v16, (__int64)this + 24);
    if ( result >= 0 )
    {
      result = CMarshaledInterface::Marshal((char *)this + 40, &GUID_f2153260_232e_4474_9d0a_9f2ab153441d, a3, 1LL);
      if ( result >= 0 )
      {
        if ( a2 )
          result = CMarshaledInterface::Marshal((char *)this + 32, &GUID_00000000_0000_0000_c000_000000000046, a2, 1LL);
        if ( result >= 0 )
        {
          if ( a4 )
            return CMarshaledInterface::Marshal((char *)this + 48, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, a4, 1LL);
        }
      }
    }
  }
  return result;
}
