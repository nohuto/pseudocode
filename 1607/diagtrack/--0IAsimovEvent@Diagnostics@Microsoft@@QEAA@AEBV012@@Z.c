/*
 * XREFs of ??0IAsimovEvent@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x18002B0A0
 * Callers:
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x18001AF14 (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z @ 0x180085FC4 (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z.c)
 * Callees:
 *     ?Reallocate@PodVectorBase@JsonInternal@@KAPEAXPEAX_K@Z @ 0x18001B834 (-Reallocate@PodVectorBase@JsonInternal@@KAPEAXPEAX_K@Z.c)
 *     memcpy_0 @ 0x180052A14 (memcpy_0.c)
 */

Microsoft::Diagnostics::IAsimovEvent *__fastcall Microsoft::Diagnostics::IAsimovEvent::IAsimovEvent(
        Microsoft::Diagnostics::IAsimovEvent *this,
        const struct Microsoft::Diagnostics::IAsimovEvent *a2)
{
  char *v2; // rsi
  unsigned int v5; // ecx
  SIZE_T v6; // rbx
  void *v7; // rax
  char v8; // al
  char v9; // cl
  char v10; // al
  char v11; // cl
  char v12; // al
  char v13; // cl

  v2 = (char *)this + 8;
  *(_QWORD *)this = &Microsoft::Diagnostics::IAsimovEvent::`vftable';
  *((_QWORD *)this + 1) = 0LL;
  v5 = *((_DWORD *)a2 + 4);
  *((_DWORD *)v2 + 2) = v5;
  *((_DWORD *)v2 + 3) = *((_DWORD *)a2 + 4);
  if ( v5 )
  {
    v6 = 4LL * v5;
    v7 = JsonInternal::PodVectorBase::Reallocate(0LL, v6);
    *(_QWORD *)v2 = v7;
    memcpy_0(v7, *((const void **)a2 + 1), v6);
  }
  *((_QWORD *)this + 3) = *((_QWORD *)a2 + 3);
  *((_DWORD *)this + 8) = *((_DWORD *)a2 + 8);
  *((_BYTE *)this + 36) ^= (*((_BYTE *)a2 + 36) ^ *((_BYTE *)this + 36)) & 1;
  v8 = *((_BYTE *)this + 36) ^ (*((_BYTE *)a2 + 36) ^ *((_BYTE *)this + 36)) & 2;
  *((_BYTE *)this + 36) = v8;
  v9 = v8 ^ (*((_BYTE *)a2 + 36) ^ v8) & 4;
  *((_BYTE *)this + 36) = v9;
  v10 = v9 ^ (*((_BYTE *)a2 + 36) ^ v9) & 8;
  *((_BYTE *)this + 36) = v10;
  v11 = v10 ^ (*((_BYTE *)a2 + 36) ^ v10) & 0x10;
  *((_BYTE *)this + 36) = v11;
  v12 = v11 ^ (*((_BYTE *)a2 + 36) ^ v11) & 0x20;
  *((_BYTE *)this + 36) = v12;
  v13 = v12 ^ (*((_BYTE *)a2 + 36) ^ v12) & 0x40;
  *((_BYTE *)this + 36) = v13;
  *((_BYTE *)this + 36) = *((_BYTE *)a2 + 36) ^ (*((_BYTE *)a2 + 36) ^ v13) & 0x7F;
  *((_BYTE *)this + 37) ^= (*((_BYTE *)this + 37) ^ *((_BYTE *)a2 + 37)) & 1;
  return this;
}
