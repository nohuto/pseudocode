/*
 * XREFs of ??1CVolume@@QEAA@XZ @ 0x18008E2E4
 * Callers:
 *     ?Release@CVolume@@QEAAKXZ @ 0x18008E45C (-Release@CVolume@@QEAAKXZ.c)
 *     ??_GCVolume@@QEAAPEAXI@Z @ 0x1801964F0 (--_GCVolume@@QEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CVolume::~CVolume(CVolume *this)
{
  __int64 v2; // rax

  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 192));
  LocalFree(*((HLOCAL *)this + 14));
  LocalFree(*((HLOCAL *)this + 1));
  LocalFree(*((HLOCAL *)this + 15));
  LocalFree(*((HLOCAL *)this + 18));
  LocalFree(*((HLOCAL *)this + 19));
  LocalFree(*((HLOCAL *)this + 20));
  LocalFree(*((HLOCAL *)this + 21));
  LocalFree(*((HLOCAL *)this + 22));
  LocalFree(*((HLOCAL *)this + 16));
  LocalFree(*((HLOCAL *)this + 29));
  v2 = Global_WindowsStorage_Untyped_MountPoint();
  --*(_DWORD *)(v2 + 1464);
}
