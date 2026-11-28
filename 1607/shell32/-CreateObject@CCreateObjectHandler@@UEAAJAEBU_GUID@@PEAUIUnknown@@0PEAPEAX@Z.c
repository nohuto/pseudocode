/*
 * XREFs of ?CreateObject@CCreateObjectHandler@@UEAAJAEBU_GUID@@PEAUIUnknown@@0PEAPEAX@Z @ 0x1804032B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCreateObjectHandler::CreateObject(
        IUnknown *punk,
        IID *rclsid,
        struct IUnknown *a3,
        const struct _GUID *a4,
        void **ppv)
{
  GUID *v5; // r11
  bool v6; // r8
  int v9; // r10d
  __int64 v10; // rax
  unsigned int Instance; // ebx

  v5 = &`CCreateObjectHandler::_s_IsApproved'::`2'::s_rgclsidApproved;
  v6 = 0;
  *ppv = 0LL;
  v9 = 0;
  do
  {
    if ( (unsigned __int64)v9 >= 0xB )
      break;
    v10 = **(_QWORD **)&v5->Data1 - *(_QWORD *)&rclsid->Data1;
    if ( !v10 )
      v10 = *(_QWORD *)(*(_QWORD *)&v5->Data1 + 8LL) - *(_QWORD *)rclsid->Data4;
    v6 = v10 == 0;
    ++v9;
    v5 = (GUID *)((char *)v5 + 8);
  }
  while ( v10 );
  if ( v6 )
  {
    SHSetThreadRef(punk);
    Instance = CoCreateInstance(rclsid, 0LL, 1u, a4, ppv);
    SHSetThreadRef(0LL);
  }
  else
  {
    return (unsigned int)-2147024891;
  }
  return Instance;
}
