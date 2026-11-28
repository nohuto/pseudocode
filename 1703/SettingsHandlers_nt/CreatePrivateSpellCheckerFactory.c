/*
 * XREFs of CreatePrivateSpellCheckerFactory @ 0x180164A98
 * Callers:
 *     ?_Initialize@CTextServicesData@@AEAAJPEBG@Z @ 0x1801649D8 (-_Initialize@CTextServicesData@@AEAAJPEBG@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CreatePrivateSpellCheckerFactory(_QWORD *a1)
{
  HRESULT ClassObject; // ebx
  OLECHAR *v3; // rdi
  LPVOID v5; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  ClassObject = CoGetClassObject(
                  &GUID_7ab36653_1796_484b_bdfa_e74f1db7c1dc,
                  5u,
                  0LL,
                  &GUID_b196b28f_bab4_101a_b69c_00aa00341d07,
                  &v5);
  if ( ClassObject >= 0 )
  {
    v3 = SysAllocString(L"VVZOQ2VtUklTblppYldSc1kybENhRmt5VG14ak0wMW5ZbGM1YTFwWGQyZGFiVGw1U1VVMVRWSjNQVDA9");
    if ( !v3 )
      ClassObject = -2147024882;
    if ( ClassObject >= 0 )
      ClassObject = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, GUID *, OLECHAR *, _QWORD *))(*(_QWORD *)v5 + 56LL))(
                      v5,
                      0LL,
                      0LL,
                      &GUID_8e018a9d_2415_4677_bf08_794ea61f94bb,
                      v3,
                      a1);
    SysFreeString(v3);
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)ClassObject;
}
