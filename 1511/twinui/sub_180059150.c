/*
 * XREFs of sub_180059150 @ 0x180059150
 * Callers:
 *     sub_180058EC0 @ 0x180058EC0 (sub_180058EC0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180059150(HGDIOBJ ho, LPVOID *ppv)
{
  HRESULT Instance; // ebx

  Instance = CoCreateInstance(&stru_18060EDF8, 0LL, 1u, &stru_18060DDC0, ppv);
  if ( Instance < 0
    || (Instance = (*(__int64 (__fastcall **)(_QWORD, HGDIOBJ, __int64))(*(_QWORD *)*ppv + 48LL))(*ppv, ho, 2LL),
        Instance < 0) )
  {
    DeleteObject(ho);
  }
  return (unsigned int)Instance;
}
